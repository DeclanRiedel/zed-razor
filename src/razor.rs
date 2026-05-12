use zed_extension_api::{self as zed, serde_json::json, Result};

mod language_servers;

use language_servers::Roslyn;

struct RazorExtension {
    roslyn: Option<Roslyn>,
}

impl zed::Extension for RazorExtension {
    fn new() -> Self {
        Self { roslyn: None }
    }

    fn language_server_command(
        &mut self,
        language_server_id: &zed::LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<zed::Command> {
        if language_server_id.as_ref() != Roslyn::LANGUAGE_SERVER_ID {
            return Err(format!("unknown language server: {language_server_id}"));
        }

        self.roslyn
            .get_or_insert_with(Roslyn::new)
            .language_server_command(language_server_id, worktree)
    }

    fn language_server_workspace_configuration(
        &mut self,
        language_server_id: &zed::LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<Option<zed::serde_json::Value>> {
        if language_server_id.as_ref() != Roslyn::LANGUAGE_SERVER_ID {
            return Ok(None);
        }

        let user_settings =
            zed::settings::LspSettings::for_worktree(Roslyn::LANGUAGE_SERVER_ID, worktree)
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
        if language_server_id.as_ref() != Roslyn::LANGUAGE_SERVER_ID {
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
