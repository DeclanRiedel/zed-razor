use std::{env, fs};

use zed_extension_api::{self as zed, settings::LspSettings, LanguageServerId, Result};

use crate::language_servers::{nuget::NuGetClient, util};

const PACKAGE_PREFIX: &str = "roslyn-language-server";
const SERVER_BINARY: &str = "Microsoft.CodeAnalysis.LanguageServer";
const MOCK_SERVER: &str = "bin/mock-razor-lsp.js";
const MOCK_SERVER_SOURCE: &str = include_str!("../../bin/mock-razor-lsp.js");

pub struct Roslyn {
    cached_server_path: Option<ServerPath>,
    nuget: NuGetClient,
}

impl Roslyn {
    pub const LANGUAGE_SERVER_ID: &'static str = "razor-lsp-probe";

    pub fn new() -> Self {
        Self {
            cached_server_path: None,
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

        let configured_binary_path = binary_settings
            .as_ref()
            .and_then(|settings| settings.path.clone());

        if use_mock_server(worktree) {
            return Self::mock_server_command();
        }

        if let Some(path) = configured_binary_path {
            return Ok(zed::Command {
                command: path,
                args: binary_args.unwrap_or_else(default_args),
                env: Default::default(),
            });
        }

        if !use_nuget_server(worktree) {
            return Self::mock_server_command();
        }

        if let Some(ref server_path) = self.cached_server_path {
            if fs::metadata(server_path.as_str()).is_ok_and(|stat| stat.is_file()) {
                return Ok(Self::build_command(server_path, binary_args));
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

        let command = Self::build_command(&server_path, binary_args);
        self.cached_server_path = Some(server_path);
        Ok(command)
    }

    fn build_command(server_path: &ServerPath, user_args: Option<Vec<String>>) -> zed::Command {
        let extra_args = user_args.unwrap_or_else(default_args);

        match server_path {
            ServerPath::Dll(path) => {
                let mut args = vec!["exec".to_string(), path.clone()];
                args.extend(extra_args);
                zed::Command {
                    command: "dotnet".to_string(),
                    args,
                    env: Default::default(),
                }
            }
            ServerPath::Exe(path) => zed::Command {
                command: path.clone(),
                args: extra_args,
                env: Default::default(),
            },
        }
    }

    fn mock_server_command() -> Result<zed::Command> {
        let script_path = env::current_dir()
            .map_err(|e| format!("failed to resolve extension directory: {e}"))?
            .join(MOCK_SERVER)
            .to_string_lossy()
            .to_string();

        if !fs::metadata(&script_path).is_ok_and(|stat| stat.is_file()) {
            let Some(parent) = std::path::Path::new(&script_path).parent() else {
                return Err(format!(
                    "mock Razor LSP script path has no parent: {script_path}"
                ));
            };
            fs::create_dir_all(parent)
                .map_err(|e| format!("failed to create mock Razor LSP directory: {e}"))?;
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
}

enum ServerPath {
    Exe(String),
    Dll(String),
}

impl ServerPath {
    fn as_str(&self) -> &str {
        match self {
            ServerPath::Exe(path) | ServerPath::Dll(path) => path,
        }
    }
}

fn default_args() -> Vec<String> {
    vec!["--stdio".to_string(), "--autoLoadProjects".to_string()]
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

fn use_mock_server(worktree: &zed::Worktree) -> bool {
    worktree
        .shell_env()
        .into_iter()
        .any(|(key, value)| key == "ZED_RAZOR_USE_MOCK_LSP" && value == "1")
}

fn use_nuget_server(worktree: &zed::Worktree) -> bool {
    worktree
        .shell_env()
        .into_iter()
        .any(|(key, value)| key == "ZED_RAZOR_USE_NUGET_LSP" && value == "1")
}
