# Zed Razor LSP

Experimental Razor/Blazor extension for proving the Zed core bridge before public polish.

Current shape:

- Registers `.razor` and `.cshtml` as `Razor`.
- Runs `bin/mock-razor-lsp.js` by default so the Zed core bridge can be tested before real Roslyn/Razor document ownership exists.
- Starts a configured Roslyn server when `lsp.roslyn-razor.binary.path` is set.
- Falls back to `Microsoft.CodeAnalysis.LanguageServer` on `PATH` after real Roslyn mode is explicitly configured.
- Downloads Roslyn from NuGet after real Roslyn mode is explicitly configured.
- Sends Razor cohosting settings in initialization options and workspace configuration.

Useful local commands:

```sh
nix run .#zed-help
nix run .#zed-test
nix run .#zed-run
nix run .#zed-run -- /path/to/blazor/project
nix run .#zed-sample
nix run .#zed-logs
nix run .#zed-close
```

Long-form equivalents:

```sh
nix run .#zed-razor-check
nix run .#zed-razor-build-extension
nix run .#zed-razor-close-dev
nix run .#zed-razor-run-sample-real-lsp-dev
nix run .#zed-razor-run-real-lsp-dev -- /path/to/blazor/project
nix run .#zed-razor-run-mock-lsp-dev -- /path/to/blazor/project
nix run .#zed-razor-logs
```

Inside `nix develop`, the flake adds executable wrappers for the short commands:
`zed-help`, `zed-test`, `zed-sample`, `zed-run`, `zed-mock`, `zed-logs`,
`zed-compare-logs`, and `zed-close`.

The launch commands use `/home/declan/Work/zed-fork` by default. Set `ZED_FORK_PATH`
to use another Zed checkout. They rebuild `extension.wasm`, close the previous debug
Zed/Roslyn process, then launch a new one so logs are easier to attribute.

Expected log markers:

- `RazorCohostDynamicRegistrationService] Requesting 18 Razor cohost registrations`
- `Stored razor/updateHtml ...`
- `Resolved razor/provideDynamicFileInfo ...`
- `Resolved Razor mapping request ...`

Example local settings:

```json
{
  "lsp": {
    "roslyn-razor": {
      "binary": {
        "path": "/path/to/Microsoft.CodeAnalysis.LanguageServer",
        "arguments": ["--stdio", "--autoLoadProjects"]
      }
    }
  }
}
```

This is not ReSharper-level support yet. The mock server only exists to exercise Zed core logging and virtual document plumbing.
