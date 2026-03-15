use serde::{Deserialize, Serialize};
use std::path::PathBuf;
use zed_extension_api::{self as zed, LanguageServerId, Result, Worktree};

const ROSLYN_PACKAGE_NAME: &str = "Microsoft.CodeAnalysis.LanguageServer";
const ROSLYN_VERSION: &str = "4.13.0-3.25252.6";
const RAZOR_EXTENSION_VERSION: &str = "10.0.0";

#[derive(Debug, Serialize, Deserialize)]
struct RoslynSettings {
    #[serde(default)]
    enable_razor: bool,
}

struct RazorExtension {
    cached_roslyn_path: Option<PathBuf>,
    cached_razor_dlls_path: Option<PathBuf>,
}

impl RazorExtension {
    fn get_or_download_roslyn(&mut self, worktree: &Worktree) -> Result<PathBuf> {
        if let Some(path) = &self.cached_roslyn_path {
            if path.exists() {
                return Ok(path.clone());
            }
        }

        let worktree_path = worktree.root_path();
        let settings_path = worktree_path.join(".zed/settings.json");
        
        let settings: RoslynSettings = if settings_path.exists() {
            let settings_content = std::fs::read_to_string(&settings_path)
                .map_err(|e| format!("Failed to read settings: {}", e))?;
            serde_json::from_str(&settings_content).unwrap_or(RoslynSettings { enable_razor: true })
        } else {
            RoslynSettings { enable_razor: true }
        };

        let platform = Self::get_platform();
        let package_name = format!("{}.{}", ROSLYN_PACKAGE_NAME, platform);
        
        let version_dir = zed::setting_dir().map_err(|e| format!("Failed to get settings dir: {}", e))?;
        let roslyn_dir = version_dir
            .join("roslyn-razor")
            .join(ROSLYN_VERSION);
        
        let binary_name = if cfg!(windows) {
            "Microsoft.CodeAnalysis.LanguageServer.exe"
        } else {
            "Microsoft.CodeAnalysis.LanguageServer"
        };
        
        let binary_path = roslyn_dir.join(binary_name);

        if !binary_path.exists() {
            zed::download_file(
                &format!(
                    "https://www.nuget.org/api/v2/package/{}/{}",
                    package_name, ROSLYN_VERSION
                ),
                &roslyn_dir,
                zed::DownloadedFileType::Zip,
            )
            .map_err(|e| format!("Failed to download Roslyn: {:?}", e))?;
        }

        self.cached_roslyn_path = Some(binary_path.clone());
        Ok(binary_path)
    }

    fn get_or_build_razor_dlls(&mut self, _worktree: &Worktree) -> Result<PathBuf> {
        if let Some(path) = &self.cached_razor_dlls_path {
            if path.exists() {
                return Ok(path.clone());
            }
        }

        let version_dir = zed::setting_dir().map_err(|e| format!("Failed to get settings dir: {}", e))?;
        let razor_dir = version_dir
            .join("razor-extension")
            .join(RAZOR_EXTENSION_VERSION);

        let extension_dll = razor_dir.join("Microsoft.VisualStudioCode.RazorExtension.dll");
        let compiler_dll = razor_dir.join("Microsoft.CodeAnalysis.Razor.Compiler.dll");

        if !extension_dll.exists() || !compiler_dll.exists() {
            self.download_razor_dlls(&razor_dir)?;
        }

        self.cached_razor_dlls_path = Some(razor_dir.clone());
        Ok(razor_dir)
    }

    fn download_razor_dlls(&self, razor_dir: &PathBuf) -> Result<()> {
        std::fs::create_dir_all(razor_dir)
            .map_err(|e| format!("Failed to create razor dir: {}", e))?;

        let targets_dir = razor_dir.join("Targets");
        std::fs::create_dir_all(&targets_dir)
            .map_err(|e| format!("Failed to create targets dir: {}", e))?;

        let package_name = "Microsoft.VisualStudioCode.RazorExtension";
        
        let temp_dir = razor_dir.join("temp");
        std::fs::create_dir_all(&temp_dir)
            .map_err(|e| format!("Failed to create temp dir: {}", e))?;

        zed::download_file(
            &format!(
                "https://www.nuget.org/api/v2/package/{}/{}",
                package_name, RAZOR_EXTENSION_VERSION
            ),
            &temp_dir,
            zed::DownloadedFileType::Zip,
        )
        .map_err(|e| format!("Failed to download Razor extension: {:?}", e))?;

        let tools_dir = temp_dir.join("tools");
        if tools_dir.exists() {
            for entry in std::fs::read_dir(&tools_dir)
                .map_err(|e| format!("Failed to read tools dir: {}", e))?
            {
                let entry = entry.map_err(|e| format!("Failed to read entry: {}", e))?;
                let path = entry.path();
                if let Some(ext) = path.extension() {
                    if ext == "dll" {
                        let dest = razor_dir.join(path.file_name().unwrap());
                        std::fs::copy(&path, &dest)
                            .map_err(|e| format!("Failed to copy DLL: {}", e))?;
                    }
                }
            }
        }

        let targets_src = tools_dir.join("Targets");
        if targets_src.exists() {
            for entry in std::fs::read_dir(&targets_src)
                .map_err(|e| format!("Failed to read targets dir: {}", e))?
            {
                let entry = entry.map_err(|e| format!("Failed to read entry: {}", e))?;
                let path = entry.path();
                if let Some(ext) = path.extension() {
                    if ext == "targets" {
                        let dest = targets_dir.join(path.file_name().unwrap());
                        std::fs::copy(&path, &dest)
                            .map_err(|e| format!("Failed to copy targets: {}", e))?;
                    }
                }
            }
        }

        std::fs::remove_dir_all(&temp_dir)
            .map_err(|e| format!("Failed to cleanup temp dir: {}", e))?;

        Ok(())
    }

    fn get_platform() -> &'static str {
        if cfg!(target_os = "linux") {
            if cfg!(target_arch = "x86_64") {
                "linux-x64"
            } else if cfg!(target_arch = "aarch64") {
                "linux-arm64"
            } else {
                "linux-x64"
            }
        } else if cfg!(target_os = "macos") {
            if cfg!(target_arch = "x86_64") {
                "osx-x64"
            } else if cfg!(target_arch = "aarch64") {
                "osx-arm64"
            } else {
                "osx-x64"
            }
        } else if cfg!(target_os = "windows") {
            if cfg!(target_arch = "x86_64") {
                "win-x64"
            } else if cfg!(target_arch = "aarch64") {
                "win-arm64"
            } else {
                "win-x64"
            }
        } else {
            "linux-x64"
        }
    }
}

impl zed::Extension for RazorExtension {
    fn new() -> Self {
        Self {
            cached_roslyn_path: None,
            cached_razor_dlls_path: None,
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
        ];

        if language_server_id.as_ref() == "roslyn-razor" {
            if let Ok(razor_path) = self.get_or_build_razor_dlls(worktree) {
                args.push(format!(
                    "--razorSourceGenerator={}/Microsoft.CodeAnalysis.Razor.Compiler.dll",
                    razor_path.display()
                ));
                args.push(format!(
                    "--razorDesignTimePath={}/Targets/Microsoft.NET.Sdk.Razor.DesignTime.targets",
                    razor_path.display()
                ));
                args.push(format!(
                    "--extension={}/Microsoft.VisualStudioCode.RazorExtension.dll",
                    razor_path.display()
                ));
            }
        }

        let command = if cfg!(windows) {
            roslyn_path.display().to_string()
        } else {
            roslyn_path.display().to_string()
        };

        Ok(zed::Command {
            command,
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
