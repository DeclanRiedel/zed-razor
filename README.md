# Zed Razor LSP

Experimental Razor/Blazor extension for proving the Zed core bridge before public polish.

Current shape:

- Registers `.razor` and `.cshtml` as `Razor`.
- Runs `bin/mock-razor-lsp.js` by default so the Zed core bridge can be tested before real Roslyn/Razor document ownership exists.
- Starts a configured Roslyn server when `lsp.roslyn-razor.binary.path` is set.
- Falls back to `Microsoft.CodeAnalysis.LanguageServer` on `PATH` after real Roslyn mode is explicitly configured.
- Downloads Roslyn from NuGet after real Roslyn mode is explicitly configured.
- Sends Razor cohosting settings in initialization options and workspace configuration.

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
