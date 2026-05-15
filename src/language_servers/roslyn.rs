use std::{
    env, fs,
    path::{Path, PathBuf},
};

use zed_extension_api::process::Command as ProcessCommand;
use zed_extension_api::{self as zed, settings::LspSettings, LanguageServerId, Result};

use crate::language_servers::{nuget::NuGetClient, util};

const PACKAGE_PREFIX: &str = "roslyn-language-server";
const SERVER_BINARY: &str = "Microsoft.CodeAnalysis.LanguageServer";
const RAZOR_EXTENSION_PACKAGE: &str = "Microsoft.VisualStudioCode.RazorExtension";
const RAZOR_EXTENSION_VERSION: &str = "10.0.0-preview.25277.114";
const RAZOR_EXTENSION_DIR: &str = "razor-extension";
const MOCK_SERVER: &str = "bin/mock-razor-lsp.js";
const MOCK_SERVER_SOURCE: &str = include_str!("../../bin/mock-razor-lsp.js");

pub struct Roslyn {
    cached_server_path: Option<ServerPath>,
    cached_razor_extension: Option<RazorExtensionPaths>,
    nuget: NuGetClient,
}

impl Roslyn {
    pub const LANGUAGE_SERVER_ID: &'static str = "razor-lsp-probe";

    pub fn new() -> Self {
        Self {
            cached_server_path: None,
            cached_razor_extension: None,
            nuget: NuGetClient::new(),
        }
    }

    pub fn language_server_command(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<zed::Command> {
        let binary_settings = LspSettings::for_worktree(Self::LANGUAGE_SERVER_ID, worktree)
            .ok()
            .and_then(|settings| settings.binary);
        let binary_args = binary_settings
            .as_ref()
            .and_then(|settings| settings.arguments.clone());
        let binary_env = binary_settings
            .as_ref()
            .and_then(|settings| settings.env.clone())
            .unwrap_or_default()
            .into_iter()
            .collect::<Vec<_>>();

        let configured_binary_path = binary_settings
            .as_ref()
            .and_then(|settings| settings.path.clone());

        if use_mock_server(worktree, &binary_env) {
            return Self::mock_server_command();
        }

        if let Some(path) = configured_binary_path {
            return Ok(zed::Command {
                command: path,
                args: binary_args.unwrap_or_else(default_args),
                env: binary_env,
            });
        }

        if let Some(server_path) = self.cached_server_path.clone() {
            if fs::metadata(server_path.as_str()).is_ok_and(|stat| stat.is_file()) {
                let razor_extension = self.get_or_download_razor_extension(
                    language_server_id,
                    worktree,
                    &binary_env,
                )?;
                let args = binary_args.unwrap_or_else(|| default_razor_args(&razor_extension));
                return Ok(Self::build_command(&server_path, args, binary_env));
            }
        }

        zed::set_language_server_installation_status(
            language_server_id,
            &zed::LanguageServerInstallationStatus::CheckingForUpdate,
        );

        let rid = platform_rid();
        let package_id = format!("{PACKAGE_PREFIX}.{rid}");
        let version = self.nuget.get_latest_version(&package_id)?;
        let version_dir = format!("{}-{}", Self::LANGUAGE_SERVER_ID, version);

        let already_installed = Self::find_server_path(rid, &version_dir)
            .is_ok_and(|path| fs::metadata(path.as_str()).is_ok_and(|stat| stat.is_file()));

        if !already_installed {
            zed::set_language_server_installation_status(
                language_server_id,
                &zed::LanguageServerInstallationStatus::Downloading,
            );
            self.nuget
                .download_and_extract(&package_id, &version, &version_dir)?;
            util::remove_outdated_versions(Self::LANGUAGE_SERVER_ID, &version_dir)?;
        }

        let server_path = Self::find_server_path(rid, &version_dir)?;
        if let ServerPath::Exe(path) = &server_path {
            zed::make_file_executable(path)?;
        }

        let razor_extension =
            self.get_or_download_razor_extension(language_server_id, worktree, &binary_env)?;
        let args = binary_args.unwrap_or_else(|| default_razor_args(&razor_extension));
        let command = Self::build_command(&server_path, args, binary_env);
        self.cached_server_path = Some(server_path);
        Ok(command)
    }

    fn build_command(
        server_path: &ServerPath,
        extra_args: Vec<String>,
        env: zed::EnvVars,
    ) -> zed::Command {
        match server_path {
            ServerPath::Dll(path) => {
                let mut args = vec!["exec".to_string(), path.clone()];
                args.extend(extra_args);
                zed::Command {
                    command: "dotnet".to_string(),
                    args,
                    env,
                }
            }
            ServerPath::Exe(path) => zed::Command {
                command: path.clone(),
                args: extra_args,
                env,
            },
        }
    }

    fn mock_server_command() -> Result<zed::Command> {
        let script_path = env::current_dir()
            .map_err(|e| format!("failed to resolve extension directory: {e}"))?
            .join(MOCK_SERVER)
            .to_string_lossy()
            .to_string();

        let Some(parent) = std::path::Path::new(&script_path).parent() else {
            return Err(format!(
                "mock Razor LSP script path has no parent: {script_path}"
            ));
        };
        fs::create_dir_all(parent)
            .map_err(|e| format!("failed to create mock Razor LSP directory: {e}"))?;

        if should_update_mock_server_source(fs::read_to_string(&script_path).ok().as_deref()) {
            fs::write(&script_path, MOCK_SERVER_SOURCE)
                .map_err(|e| format!("failed to write mock Razor LSP script: {e}"))?;
        }

        Ok(zed::Command {
            command: zed::node_binary_path()?,
            args: vec![script_path],
            env: Default::default(),
        })
    }

    fn find_server_path(rid: &str, version_dir: &str) -> Result<ServerPath> {
        let tools_dir = format!("{version_dir}/tools");

        let tfm = fs::read_dir(&tools_dir)
            .map_err(|e| format!("failed to read tools directory '{tools_dir}': {e}"))?
            .filter_map(|entry| {
                let entry = entry.ok()?;
                if entry.file_type().ok()?.is_dir() {
                    entry.file_name().into_string().ok()
                } else {
                    None
                }
            })
            .next()
            .ok_or_else(|| format!("no TFM directory found inside '{tools_dir}'"))?;

        let server_dir = format!("{tools_dir}/{tfm}/{rid}");
        Ok(Self::server_path_for_rid(rid, server_dir))
    }

    fn server_path_for_rid(rid: &str, server_dir: String) -> ServerPath {
        if rid == "any" {
            ServerPath::Dll(format!("{server_dir}/{SERVER_BINARY}.dll"))
        } else if rid.starts_with("win-") {
            ServerPath::Exe(format!("{server_dir}/{SERVER_BINARY}.exe"))
        } else {
            ServerPath::Exe(format!("{server_dir}/{SERVER_BINARY}"))
        }
    }

    fn get_or_download_razor_extension(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
        binary_env: &zed::EnvVars,
    ) -> Result<RazorExtensionPaths> {
        if let Some(paths) = &self.cached_razor_extension {
            if paths.exists() {
                return Ok(paths.clone());
            }
        }

        let version_dir = format!("{RAZOR_EXTENSION_DIR}/{RAZOR_EXTENSION_VERSION}");
        let env = sdk_discovery_env(worktree, binary_env);
        let dotnet_path = worktree.which("dotnet");
        let paths =
            RazorExtensionPaths::from_version_dir(&version_dir, &env, dotnet_path.as_deref())?;
        if !paths.exists() {
            zed::set_language_server_installation_status(
                language_server_id,
                &zed::LanguageServerInstallationStatus::Downloading,
            );
            self.nuget.download_and_extract(
                RAZOR_EXTENSION_PACKAGE,
                RAZOR_EXTENSION_VERSION,
                &version_dir,
            )?;
        }

        let paths =
            RazorExtensionPaths::from_version_dir(&version_dir, &env, dotnet_path.as_deref())?;
        paths.validate()?;
        self.cached_razor_extension = Some(paths.clone());
        Ok(paths)
    }
}

#[derive(Clone)]
enum ServerPath {
    Exe(String),
    Dll(String),
}

#[derive(Clone)]
struct RazorExtensionPaths {
    compiler_dll: String,
    extension_dll: String,
    log_dir: String,
    uses_sdk_paths: bool,
}

impl RazorExtensionPaths {
    fn from_version_dir(
        version_dir: &str,
        discovery_env: &zed::EnvVars,
        dotnet_path: Option<&str>,
    ) -> Result<Self> {
        let extension_root = env::current_dir()
            .map_err(|e| format!("failed to resolve extension directory: {e}"))?;
        let package_root = extension_root.join(version_dir);
        let content_root = package_root.join("content");
        let extension_dll = content_root.join("Microsoft.VisualStudioCode.RazorExtension.dll");
        let package_compiler_dll = content_root.join("Microsoft.CodeAnalysis.Razor.Compiler.dll");
        let log_dir_path = extension_root.join("roslyn-razor").join("logs");
        let log_dir = path_to_string(&log_dir_path);
        let sdk_paths = find_razor_sdk_paths(discovery_env, dotnet_path);
        let uses_sdk_paths = sdk_paths.is_some();
        let compiler_dll = sdk_paths
            .as_ref()
            .map(|paths| paths.compiler_dll.clone())
            .unwrap_or_else(|| package_compiler_dll.clone());
        let design_time_targets = sdk_paths
            .as_ref()
            .map(|paths| paths.design_time_targets.clone())
            .or_else(|| find_design_time_targets(&content_root));

        write_discovery_trace(
            &log_dir_path,
            discovery_env,
            dotnet_path,
            uses_sdk_paths,
            &compiler_dll,
            design_time_targets.as_deref(),
            &extension_dll,
        );

        Ok(Self {
            compiler_dll: path_to_string(&compiler_dll),
            extension_dll: path_to_string(&extension_dll),
            log_dir,
            uses_sdk_paths,
        })
    }

    fn exists(&self) -> bool {
        let compiler_exists = self.uses_sdk_paths || Path::new(&self.compiler_dll).is_file();
        compiler_exists && Path::new(&self.extension_dll).is_file()
    }

    fn validate(&self) -> Result<()> {
        if !self.uses_sdk_paths && !Path::new(&self.compiler_dll).is_file() {
            return Err(format!(
                "Razor source generator DLL not found at {}",
                self.compiler_dll
            ));
        }

        if !Path::new(&self.extension_dll).is_file() {
            return Err(format!(
                "Razor extension DLL not found at {}",
                self.extension_dll
            ));
        }

        fs::create_dir_all(&self.log_dir)
            .map_err(|e| format!("failed to create Razor extension log directory: {e}"))?;

        Ok(())
    }
}

impl ServerPath {
    fn as_str(&self) -> &str {
        match self {
            ServerPath::Exe(path) | ServerPath::Dll(path) => path,
        }
    }
}

fn default_args() -> Vec<String> {
    vec![
        "--stdio".to_string(),
        "--logLevel=Information".to_string(),
        "--autoLoadProjects".to_string(),
    ]
}

fn default_razor_args(razor_extension: &RazorExtensionPaths) -> Vec<String> {
    let mut args = default_args();
    args.push(format!(
        "--extensionLogDirectory={}",
        razor_extension.log_dir
    ));
    args.push(format!("--extension={}", razor_extension.extension_dll));
    args
}

fn write_discovery_trace(
    log_dir: &Path,
    discovery_env: &zed::EnvVars,
    dotnet_path: Option<&str>,
    uses_sdk_paths: bool,
    compiler_dll: &Path,
    design_time_targets: Option<&Path>,
    extension_dll: &Path,
) {
    let _ = fs::create_dir_all(log_dir);
    let trace_path = log_dir.join("zed-razor-discovery.txt");
    let trace = format!(
        "uses_sdk_paths={uses_sdk_paths}\n\
         dotnet_path={}\n\
         ZED_RAZOR_SDK_DIR={}\n\
         DOTNET_ROOT={}\n\
         HOME={}\n\
         compiler_dll={}\n\
         design_time_targets={}\n\
         extension_dll={}\n",
        dotnet_path.unwrap_or("<none>"),
        env_value(discovery_env, "ZED_RAZOR_SDK_DIR").unwrap_or("<unset>"),
        env_value(discovery_env, "DOTNET_ROOT").unwrap_or("<unset>"),
        env_value(discovery_env, "HOME").unwrap_or("<unset>"),
        path_to_string(compiler_dll),
        design_time_targets
            .map(path_to_string)
            .unwrap_or_else(|| "<none>".to_string()),
        path_to_string(extension_dll),
    );
    let _ = fs::write(trace_path, trace);
}

fn find_design_time_targets(content_root: &Path) -> Option<PathBuf> {
    let candidate = content_root
        .join("Targets")
        .join("Microsoft.NET.Sdk.Razor.DesignTime.targets");
    if candidate.is_file() {
        return Some(candidate);
    }

    let candidate = content_root.join("Microsoft.NET.Sdk.Razor.DesignTime.targets");
    candidate.is_file().then_some(candidate)
}

struct RazorSdkPaths {
    compiler_dll: PathBuf,
    design_time_targets: PathBuf,
}

fn find_razor_sdk_paths(
    discovery_env: &zed::EnvVars,
    dotnet_path: Option<&str>,
) -> Option<RazorSdkPaths> {
    if let Some(paths) = explicit_razor_sdk_paths(discovery_env) {
        return Some(paths);
    }

    dotnet_sdk_paths(discovery_env, dotnet_path)
        .into_iter()
        .chain(
            sdk_roots(discovery_env, dotnet_path)
                .into_iter()
                .filter_map(|sdk_root| latest_razor_sdk_paths(&sdk_root)),
        )
        .max_by(|left, right| left.0.cmp(&right.0))
        .map(|(_, paths)| paths)
}

fn explicit_razor_sdk_paths(discovery_env: &zed::EnvVars) -> Option<RazorSdkPaths> {
    let sdk_dir = env_value(discovery_env, "ZED_RAZOR_SDK_DIR")?;
    Some(razor_sdk_paths_from_sdk_dir(Path::new(sdk_dir)))
}

fn razor_sdk_paths_from_sdk_dir(sdk_dir: &Path) -> RazorSdkPaths {
    let razor_sdk = sdk_dir.join("Sdks").join("Microsoft.NET.Sdk.Razor");
    RazorSdkPaths {
        compiler_dll: razor_sdk
            .join("source-generators")
            .join("Microsoft.CodeAnalysis.Razor.Compiler.dll"),
        design_time_targets: razor_sdk
            .join("targets")
            .join("Microsoft.NET.Sdk.Razor.DesignTime.targets"),
    }
}

fn dotnet_sdk_paths(
    discovery_env: &zed::EnvVars,
    dotnet_path: Option<&str>,
) -> Vec<(VersionKey, RazorSdkPaths)> {
    dotnet_candidates(discovery_env, dotnet_path)
        .into_iter()
        .filter_map(|dotnet| {
            let output = ProcessCommand::new(dotnet)
                .arg("--list-sdks")
                .envs(discovery_env.clone())
                .output()
                .ok()?;
            let stdout = String::from_utf8(output.stdout).ok()?;
            latest_razor_sdk_path_from_list_sdks(&stdout)
        })
        .collect()
}

fn dotnet_candidates(discovery_env: &zed::EnvVars, dotnet_path: Option<&str>) -> Vec<String> {
    let mut candidates = Vec::new();

    if let Some(dotnet_path) = dotnet_path {
        candidates.push(dotnet_path.to_string());
    }

    if let Some(dotnet_root) = env_value(discovery_env, "DOTNET_ROOT") {
        candidates.push(path_to_string(&Path::new(dotnet_root).join("dotnet")));
    }

    if let Some(home) = env_value(discovery_env, "HOME") {
        candidates.push(path_to_string(
            &Path::new(home).join(".dotnet").join("dotnet"),
        ));
    }

    candidates.push("dotnet".to_string());
    candidates.sort();
    candidates.dedup();
    candidates
}

fn latest_razor_sdk_path_from_list_sdks(output: &str) -> Option<(VersionKey, RazorSdkPaths)> {
    output
        .lines()
        .filter_map(|line| {
            let (version, rest) = line.split_once(' ')?;
            let version_key = VersionKey::parse(version)?;
            let sdk_root = rest
                .trim()
                .strip_prefix('[')?
                .strip_suffix(']')
                .map(PathBuf::from)?;
            let razor_sdk = sdk_root
                .join(version)
                .join("Sdks")
                .join("Microsoft.NET.Sdk.Razor");
            Some((
                version_key,
                RazorSdkPaths {
                    compiler_dll: razor_sdk
                        .join("source-generators")
                        .join("Microsoft.CodeAnalysis.Razor.Compiler.dll"),
                    design_time_targets: razor_sdk
                        .join("targets")
                        .join("Microsoft.NET.Sdk.Razor.DesignTime.targets"),
                },
            ))
        })
        .max_by(|left, right| left.0.cmp(&right.0))
}

fn sdk_roots(discovery_env: &zed::EnvVars, dotnet_path: Option<&str>) -> Vec<PathBuf> {
    let mut roots = Vec::new();

    if let Ok(dotnet_root) = env::var("DOTNET_ROOT") {
        roots.push(PathBuf::from(dotnet_root).join("sdk"));
    }

    if let Ok(home) = env::var("HOME") {
        roots.push(PathBuf::from(home).join(".dotnet").join("sdk"));
    }

    if let Some(dotnet_root) = env_value(discovery_env, "DOTNET_ROOT") {
        roots.push(PathBuf::from(dotnet_root).join("sdk"));
    }

    if let Some(home) = env_value(discovery_env, "HOME") {
        roots.push(PathBuf::from(home).join(".dotnet").join("sdk"));
    }

    if let Some(dotnet_path) = dotnet_path {
        if let Some(dotnet_root) = Path::new(dotnet_path).parent() {
            roots.push(dotnet_root.join("sdk"));
        }
    }

    roots.push(PathBuf::from("/usr/lib/dotnet/sdk"));
    roots.push(PathBuf::from("/usr/share/dotnet/sdk"));
    roots.sort();
    roots.dedup();
    roots
}

fn sdk_discovery_env(worktree: &zed::Worktree, binary_env: &zed::EnvVars) -> zed::EnvVars {
    let mut env = worktree.shell_env();

    for (key, value) in binary_env {
        if let Some((_, existing)) = env.iter_mut().find(|(existing_key, _)| existing_key == key) {
            *existing = value.clone();
        } else {
            env.push((key.clone(), value.clone()));
        }
    }

    env
}

fn env_value<'a>(env: &'a zed::EnvVars, name: &str) -> Option<&'a str> {
    env.iter()
        .find_map(|(key, value)| (key == name && !value.is_empty()).then_some(value.as_str()))
}

fn latest_razor_sdk_paths(sdk_root: &Path) -> Option<(VersionKey, RazorSdkPaths)> {
    fs::read_dir(sdk_root)
        .ok()?
        .filter_map(|entry| {
            let entry = entry.ok()?;
            if !entry.file_type().ok()?.is_dir() {
                return None;
            }

            let version = entry.file_name().into_string().ok()?;
            let version_key = VersionKey::parse(&version)?;
            let sdk_dir = entry.path();
            let razor_sdk = sdk_dir.join("Sdks").join("Microsoft.NET.Sdk.Razor");
            let compiler_dll = razor_sdk
                .join("source-generators")
                .join("Microsoft.CodeAnalysis.Razor.Compiler.dll");
            let design_time_targets = razor_sdk
                .join("targets")
                .join("Microsoft.NET.Sdk.Razor.DesignTime.targets");

            if compiler_dll.is_file() && design_time_targets.is_file() {
                Some((
                    version_key,
                    RazorSdkPaths {
                        compiler_dll,
                        design_time_targets,
                    },
                ))
            } else {
                None
            }
        })
        .max_by(|left, right| left.0.cmp(&right.0))
}

#[derive(Clone, Eq, Ord, PartialEq, PartialOrd)]
struct VersionKey(Vec<u32>);

impl VersionKey {
    fn parse(version: &str) -> Option<Self> {
        let parts = version
            .split(['.', '-'])
            .take(4)
            .map(|part| part.parse::<u32>().ok())
            .collect::<Option<Vec<_>>>()?;

        Some(Self(parts))
    }
}

fn path_to_string(path: &Path) -> String {
    path.to_string_lossy().to_string()
}

fn platform_rid() -> &'static str {
    match zed::current_platform() {
        (zed::Os::Windows, zed::Architecture::X8664) => "win-x64",
        (zed::Os::Windows, zed::Architecture::Aarch64) => "win-arm64",
        (zed::Os::Linux, zed::Architecture::X8664) => "linux-x64",
        (zed::Os::Linux, zed::Architecture::Aarch64) => "linux-arm64",
        (zed::Os::Mac, zed::Architecture::X8664) => "osx-x64",
        (zed::Os::Mac, zed::Architecture::Aarch64) => "osx-arm64",
        _ => "any",
    }
}

fn has_env_flag(env: &zed::EnvVars, name: &str) -> bool {
    env.iter().any(|(key, value)| key == name && value == "1")
}

fn use_mock_server(worktree: &zed::Worktree, binary_env: &zed::EnvVars) -> bool {
    if env::var("ZED_RAZOR_USE_MOCK_LSP").is_ok_and(|value| value == "1") {
        return true;
    }

    if has_env_flag(binary_env, "ZED_RAZOR_USE_MOCK_LSP") {
        return true;
    }

    worktree
        .shell_env()
        .into_iter()
        .any(|(key, value)| key == "ZED_RAZOR_USE_MOCK_LSP" && value == "1")
}

fn should_update_mock_server_source(existing: Option<&str>) -> bool {
    existing != Some(MOCK_SERVER_SOURCE)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn explicit_sdk_dir_wins() {
        let env = vec![(
            "ZED_RAZOR_SDK_DIR".to_string(),
            "/home/test/.dotnet/sdk/10.0.201".to_string(),
        )];

        let paths = find_razor_sdk_paths(&env, Some("/usr/bin/dotnet")).unwrap();

        assert_eq!(
            paths.compiler_dll,
            PathBuf::from(
                "/home/test/.dotnet/sdk/10.0.201/Sdks/Microsoft.NET.Sdk.Razor/source-generators/Microsoft.CodeAnalysis.Razor.Compiler.dll"
            )
        );
        assert_eq!(
            paths.design_time_targets,
            PathBuf::from(
                "/home/test/.dotnet/sdk/10.0.201/Sdks/Microsoft.NET.Sdk.Razor/targets/Microsoft.NET.Sdk.Razor.DesignTime.targets"
            )
        );
    }

    #[test]
    fn parses_latest_dotnet_sdk_output() {
        let output = "\
8.0.126 [/usr/lib/dotnet/sdk]\n\
9.0.308 [/home/test/.dotnet/sdk]\n\
10.0.201 [/home/test/.dotnet/sdk]\n";

        let (_, paths) = latest_razor_sdk_path_from_list_sdks(output).unwrap();

        assert_eq!(
            paths.compiler_dll,
            PathBuf::from(
                "/home/test/.dotnet/sdk/10.0.201/Sdks/Microsoft.NET.Sdk.Razor/source-generators/Microsoft.CodeAnalysis.Razor.Compiler.dll"
            )
        );
        assert_eq!(
            paths.design_time_targets,
            PathBuf::from(
                "/home/test/.dotnet/sdk/10.0.201/Sdks/Microsoft.NET.Sdk.Razor/targets/Microsoft.NET.Sdk.Razor.DesignTime.targets"
            )
        );
    }

    #[test]
    fn version_key_sorts_numeric_segments() {
        assert!(VersionKey::parse("10.0.201").unwrap() > VersionKey::parse("9.0.999").unwrap());
    }

    #[test]
    fn razor_args_do_not_use_removed_roslyn_options() {
        let paths = RazorExtensionPaths {
            compiler_dll: "/sdk/Microsoft.CodeAnalysis.Razor.Compiler.dll".to_string(),
            extension_dll: "/extension/Microsoft.VisualStudioCode.RazorExtension.dll".to_string(),
            log_dir: "/logs".to_string(),
            uses_sdk_paths: true,
        };

        let args = default_razor_args(&paths);

        assert!(args.contains(&"--extensionLogDirectory=/logs".to_string()));
        assert!(args.contains(
            &"--extension=/extension/Microsoft.VisualStudioCode.RazorExtension.dll".to_string()
        ));
        assert!(!args
            .iter()
            .any(|arg| arg.starts_with("--razorSourceGenerator=")));
        assert!(!args
            .iter()
            .any(|arg| arg.starts_with("--razorDesignTimePath=")));
    }

    #[test]
    fn mock_server_source_is_rewritten_when_stale() {
        assert!(should_update_mock_server_source(None));
        assert!(should_update_mock_server_source(Some("old mock")));
        assert!(!should_update_mock_server_source(Some(MOCK_SERVER_SOURCE)));
    }
}
