# Zed Razor LSP

Experimental Razor/Blazor extension for proving the Zed core bridge before public polish.

Current shape:

- Registers `.razor` and `.cshtml` as `Razor`.
- Starts a configured Roslyn server when `lsp.roslyn.binary.path` is set.
- Falls back to `Microsoft.CodeAnalysis.LanguageServer` on `PATH`.
- Falls back to `bin/mock-razor-lsp.js` so the Zed core bridge can be tested before the real Roslyn/Razor launch path exists.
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
