use std::env;
use std::fs;
use std::path::{Path, PathBuf};
use zed_extension_api::{self as zed, serde_json, LanguageServerId, Result, Worktree};

const ROSLYN_PACKAGE_NAME: &str = "roslyn-language-server";
const ROSLYN_VERSION: &str = "5.5.0-2.26103.6";
const RAZOR_EXTENSION_VERSION: &str = "10.0.0-preview.25277.114";

struct RazorExtension {
    cached_roslyn_path: Option<String>,
    did_find_razor: bool,
}

fn normalize_path(path: String) -> String {
    let (os, _) = zed::current_platform();
    if matches!(os, zed::Os::Windows) {
        let mut p = path.replace('/', "\\");
        // WASM returns paths like /C:/Users/... → remove leading \ before drive letter
        if p.starts_with('\\') && p.len() > 2 && p.as_bytes()[2] == b':' {
            p.remove(0);
        }
        // Ensure backslash after drive letter: C:Users\... → C:\Users\...
        if p.len() > 2 && p.as_bytes()[1] == b':' && p.as_bytes()[2] != b'\\' {
            p.insert(2, '\\');
        }
        p
    } else {
        path
    }
}

impl RazorExtension {
    fn roslyn_dir(&self) -> String {
        format!("roslyn-razor/{}", ROSLYN_VERSION)
    }

    fn razor_dir(&self) -> String {
        format!("razor-extension/{}", RAZOR_EXTENSION_VERSION)
    }

    fn get_platform_suffix() -> Result<&'static str> {
        let (os, arch) = zed::current_platform();
        match os {
            zed::Os::Linux => match arch {
                zed::Architecture::X8664 => Ok("linux-x64"),
                zed::Architecture::Aarch64 => Ok("linux-arm64"),
                _ => Ok("linux-x64"),
            },
            zed::Os::Mac => match arch {
                zed::Architecture::X8664 => Ok("osx-x64"),
                zed::Architecture::Aarch64 => Ok("osx-arm64"),
                _ => Ok("osx-x64"),
            },
            zed::Os::Windows => match arch {
                zed::Architecture::X8664 => Ok("win-x64"),
                zed::Architecture::Aarch64 => Ok("win-arm64"),
                _ => Ok("win-x64"),
            },
        }
    }

    fn get_binary_name() -> Result<&'static str> {
        let (os, _) = zed::current_platform();
        match os {
            zed::Os::Windows => Ok("Microsoft.CodeAnalysis.LanguageServer.exe"),
            _ => Ok("Microsoft.CodeAnalysis.LanguageServer"),
        }
    }

    fn get_or_download_roslyn(&mut self, _worktree: &Worktree) -> Result<String> {
        if let Some(path) = &self.cached_roslyn_path {
            if Path::new(path).exists() {
                return Ok(path.clone());
            }
        }

        let platform = Self::get_platform_suffix()?;
        let package_name = format!("{}.{}", ROSLYN_PACKAGE_NAME, platform);
        let roslyn_dir = self.roslyn_dir();
        let binary_name = Self::get_binary_name()?;
        let binary_rel = format!("{}/tools/net10.0/{}/{}", roslyn_dir, platform, binary_name);

        if !Path::new(&binary_rel).exists() {
            let parent = "roslyn-razor";
            if Path::new(parent).exists() {
                if let Ok(entries) = fs::read_dir(parent) {
                    for entry in entries.flatten() {
                        let name = entry.file_name();
                        let name_str = name.to_string_lossy();
                        if name_str != ROSLYN_VERSION {
                            let stale = Path::new(parent).join(&*name);
                            let _ = fs::remove_dir_all(&stale);
                        }
                    }
                }
            }

            zed::download_file(
                &format!(
                    "https://www.nuget.org/api/v2/package/{}/{}",
                    package_name, ROSLYN_VERSION
                ),
                &roslyn_dir,
                zed::DownloadedFileType::Zip,
            )
            .map_err(|e| format!("Failed to download Roslyn: {}", e))?;
        }

        let full_path = normalize_path(
            env::current_dir()
                .unwrap()
                .join(&binary_rel)
                .to_string_lossy()
                .to_string(),
        );
        let (os, _) = zed::current_platform();
        if !matches!(os, zed::Os::Windows) {
            zed::make_file_executable(&full_path)
                .map_err(|e| format!("Failed to make Roslyn executable: {}", e))?;
        }

        self.cached_roslyn_path = Some(full_path.clone());
        Ok(full_path)
    }

    fn get_or_download_razor_dlls(&mut self) -> Result<String> {
        let local_dir = "razor-dlls";
        let local_ext = format!(
            "{}/Microsoft.VisualStudioCode.RazorExtension.dll",
            local_dir
        );
        let local_compiler = format!("{}/Microsoft.CodeAnalysis.Razor.Compiler.dll", local_dir);

        if Path::new(&local_ext).exists() && Path::new(&local_compiler).exists() {
            if !self.did_find_razor {
                self.did_find_razor = true;
            }
            return Ok(normalize_path(
                env::current_dir()
                    .unwrap()
                    .join(local_dir)
                    .to_string_lossy()
                    .to_string(),
            ));
        }

        let razor_dir = self.razor_dir();
        let extension_dll = format!(
            "{}/content/Microsoft.VisualStudioCode.RazorExtension.dll",
            razor_dir
        );
        let compiler_dll = format!(
            "{}/content/Microsoft.CodeAnalysis.Razor.Compiler.dll",
            razor_dir
        );

        if !Path::new(&extension_dll).exists() || !Path::new(&compiler_dll).exists() {
            let parent = "razor-extension";
            if Path::new(parent).exists() {
                if let Ok(entries) = fs::read_dir(parent) {
                    for entry in entries.flatten() {
                        let name = entry.file_name();
                        let name_str = name.to_string_lossy();
                        if name_str != RAZOR_EXTENSION_VERSION {
                            let stale = Path::new(parent).join(&*name);
                            let _ = fs::remove_dir_all(&stale);
                        }
                    }
                }
            }

            self.download_razor_dlls()?;
        }

        if self.did_find_razor {
            return Ok(normalize_path(
                env::current_dir()
                    .unwrap()
                    .join(&razor_dir)
                    .to_string_lossy()
                    .to_string(),
            ));
        }

        if Path::new(&extension_dll).exists() && Path::new(&compiler_dll).exists() {
            self.did_find_razor = true;
            return Ok(normalize_path(
                env::current_dir()
                    .unwrap()
                    .join(&razor_dir)
                    .to_string_lossy()
                    .to_string(),
            ));
        }

        Err("Razor DLLs not found after download".to_string())
    }

    fn download_razor_dlls(&self) -> Result<()> {
        let razor_dir = self.razor_dir();
        let package_name = "Microsoft.VisualStudioCode.RazorExtension";

        zed::download_file(
            &format!(
                "https://www.nuget.org/api/v2/package/{}/{}",
                package_name, RAZOR_EXTENSION_VERSION
            ),
            &razor_dir,
            zed::DownloadedFileType::Zip,
        )
        .map_err(|e| format!("Failed to download Razor extension: {}", e))?;

        Ok(())
    }
}

impl zed::Extension for RazorExtension {
    fn new() -> Self {
        Self {
            cached_roslyn_path: None,
            did_find_razor: false,
        }
    }

    fn language_server_command(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &Worktree,
    ) -> Result<zed::Command> {
        let roslyn_path = self.get_or_download_roslyn(worktree)?;

        let mut args = vec![
            "--stdio".to_string(),
            "--logLevel=Information".to_string(),
            "--autoLoadProjects".to_string(),
        ];

        if language_server_id.as_ref() == "roslyn-razor" {
            let mut log_dir = env::current_dir().unwrap();
            log_dir.push("roslyn-razor");
            log_dir.push("logs");
            args.push(format!(
                "--extensionLogDirectory={}",
                normalize_path(log_dir.to_string_lossy().to_string())
            ));

            if let Ok(razor_path) = self.get_or_download_razor_dlls() {
                let is_local = razor_path.ends_with("razor-dlls");
                let razor = PathBuf::from(&razor_path);
                let (compiler_dll, extension_dll) = if is_local {
                    (
                        razor.join("Microsoft.CodeAnalysis.Razor.Compiler.dll"),
                        razor.join("Microsoft.VisualStudioCode.RazorExtension.dll"),
                    )
                } else {
                    (
                        razor
                            .join("content")
                            .join("Microsoft.CodeAnalysis.Razor.Compiler.dll"),
                        razor
                            .join("content")
                            .join("Microsoft.VisualStudioCode.RazorExtension.dll"),
                    )
                };
                args.push(format!(
                    "--razorSourceGenerator={}",
                    normalize_path(compiler_dll.to_string_lossy().to_string())
                ));
                args.push(format!(
                    "--extension={}",
                    normalize_path(extension_dll.to_string_lossy().to_string())
                ));
            }
        }

        Ok(zed::Command {
            command: roslyn_path,
            args,
            env: Default::default(),
        })
    }

    fn language_server_initialization_options(
        &mut self,
        language_server_id: &LanguageServerId,
        _worktree: &Worktree,
    ) -> Result<Option<serde_json::Value>> {
        if language_server_id.as_ref() == "roslyn-razor" {
            Ok(Some(serde_json::json!({
                "razor": {
                    "languageServer": {
                        "cohostingEnabled": true
                    }
                }
            })))
        } else {
            Ok(None)
        }
    }

    fn language_server_workspace_configuration(
        &mut self,
        language_server_id: &LanguageServerId,
        _worktree: &Worktree,
    ) -> Result<Option<serde_json::Value>> {
        if language_server_id.as_ref() == "roslyn-razor" {
            Ok(Some(serde_json::json!({
                "razor": {
                    "languageServer": {
                        "cohostingEnabled": true
                    }
                },
                "csharp": {
                    "enableRoslynAnalyzers": true,
                    "enableEditorConfigSupport": true
                }
            })))
        } else {
            Ok(None)
        }
    }
}

zed::register_extension!(RazorExtension);
