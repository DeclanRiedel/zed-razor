use zed::settings::LspSettings;
use zed_extension_api::{self as zed, serde_json::json, Result};

const ROSLYN_SERVER_ID: &str = "roslyn";
const MOCK_SERVER: &str = "bin/mock-razor-lsp.js";

struct RazorExtension;

impl zed::Extension for RazorExtension {
    fn new() -> Self {
        Self
    }

    fn language_server_command(
        &mut self,
        language_server_id: &zed::LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<zed::Command> {
        if language_server_id.as_ref() != ROSLYN_SERVER_ID {
            return Err(format!("unknown language server: {language_server_id}"));
        }

        let binary_settings = LspSettings::for_worktree(ROSLYN_SERVER_ID, worktree)
            .ok()
            .and_then(|settings| settings.binary);

        if let Some(binary_settings) = binary_settings {
            if let Some(path) = binary_settings.path {
                return Ok(zed::Command {
                    command: path,
                    args: binary_settings.arguments.unwrap_or_default(),
                    env: Default::default(),
                });
            }
        }

        if let Some(path) = worktree.which("Microsoft.CodeAnalysis.LanguageServer") {
            return Ok(zed::Command {
                command: path,
                args: vec!["--stdio".to_string(), "--autoLoadProjects".to_string()],
                env: Default::default(),
            });
        }

        Ok(zed::Command {
            command: zed::node_binary_path()?,
            args: vec![MOCK_SERVER.to_string()],
            env: Default::default(),
        })
    }

    fn language_server_workspace_configuration(
        &mut self,
        language_server_id: &zed::LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<Option<zed::serde_json::Value>> {
        if language_server_id.as_ref() != ROSLYN_SERVER_ID {
            return Ok(None);
        }

        let user_settings = LspSettings::for_worktree(ROSLYN_SERVER_ID, worktree)
            .ok()
            .and_then(|settings| settings.settings);

        let mut config = json!({
            "razor|razor.cohostingEnabled": true,
            "razor|razor.format.enable": true,
            "csharp|code_lens.dotnet_enable_references_code_lens": false,
            "csharp|code_lens.dotnet_enable_tests_code_lens": false
        });

        if let Some(zed::serde_json::Value::Object(user_settings)) = user_settings {
            let config = config.as_object_mut().unwrap();
            for (key, value) in user_settings {
                config.insert(key, value);
            }
        }

        Ok(Some(config))
    }

    fn language_server_initialization_options(
        &mut self,
        language_server_id: &zed::LanguageServerId,
        _worktree: &zed::Worktree,
    ) -> Result<Option<zed::serde_json::Value>> {
        if language_server_id.as_ref() != ROSLYN_SERVER_ID {
            return Ok(None);
        }

        Ok(Some(json!({
            "razor": {
                "cohostingEnabled": true
            }
        })))
    }
}

zed::register_extension!(RazorExtension);
