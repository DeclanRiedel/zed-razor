# Zed Razor LSP

Experimental Razor/Blazor extension for proving the Zed core bridge before public polish.

Current shape:

- Registers `.razor` and `.cshtml` as `Razor`.
- Starts a configured Roslyn server when `lsp.roslyn.binary.path` is set.
- Falls back to `Microsoft.CodeAnalysis.LanguageServer` on `PATH`.
- Downloads Roslyn from NuGet when no local binary is configured.
- Can run `bin/mock-razor-lsp.js` with `ZED_RAZOR_USE_MOCK_LSP=1` so the Zed core bridge can be tested before the real Roslyn/Razor launch path exists.
- Sends Razor cohosting settings in initialization options and workspace configuration.

Example local settings:

```json
{
  "lsp": {
    "roslyn": {
      "binary": {
        "path": "/path/to/Microsoft.CodeAnalysis.LanguageServer",
        "arguments": ["--stdio", "--autoLoadProjects"]
      }
    }
  }
}
```

This is not ReSharper-level support yet. The mock server only exists to exercise Zed core logging and virtual document plumbing.
