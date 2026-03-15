Roadmap: Razor Support in Zed

This is a well-scoped, achievable project. Here's the full picture broken down into phases.
Understanding the Landscape First

The key facts you need to keep in mind:

    Zed's C# extension now uses the Roslyn LSP by default
    Zed
    , which is the right foundation.
    However, for projects using Blazor or Razor pages, the experience is poor — Razor/CSHTML files have no support at all currently.
    GitHub
    Razor cohosting is now enabled in Visual Studio 2026, meaning the Razor language service runs alongside Roslyn within the same process rather than as a separate external process
    GitHub
    — this is the architecture you're targeting for Zed too.
    The Neovim precedent is your best reference: roslyn.nvim added Razor/CSHTML support via co-hosting, superseding the older rzls.nvim after upstream changes to VS Code's Roslyn LSP made it possible to integrate both servers together.
    Astral

Phase 1: Set Up Your Dev Environment

Before writing any Zed extension code:

    Build rzls from source — clone dotnet/razor and build the LanguageServer artifact. Build artifacts land at ~/tools/razor/artifacts/LanguageServer/Debug/<dotnet_version>/<platform>/.
    DeepWiki
    Get Roslyn — download Microsoft.CodeAnalysis.LanguageServer from the NuGet feed at dev.azure.com/azure-public/vside/_artifacts/feed/vs-impl. You can choose between linux-x64, osx-x64, win-x64, or neutral (cross-platform, but no executable — only DLLs).
    DeepWiki
    Study the Neovim wiring — read the roslyn.nvim source carefully. The critical part is how it launches Roslyn with special --razorSourceGenerator, --razorDesignTimePath, and --extension flags, and how it routes rzls-specific LSP messages through custom handlers. Roslyn needs to be launched with arguments pointing to the Microsoft.CodeAnalysis.Razor.Compiler.dll, the Razor design-time targets file, and the Microsoft.VisualStudioCode.RazorExtension.dll.
    DeepWiki

Phase 2: Build the Zed Extension in Rust

Zed extensions are written in Rust, compiled to WebAssembly, and then exposed in a GitHub repository linked to zed-industries/extensions as a submodule.
Wikipedia

Your extension needs to do several things:

a) Declare the Razor language Create a languages/razor/ directory with:

    config.toml — file associations (.razor, .cshtml), tab size, bracket config
    highlights.scm, injections.scm — Tree-sitter queries (more on this below)

b) Register two language servers In extension.toml:
toml

[language_servers.roslyn]
name = "Roslyn"
languages = ["C#", "Razor"]

[language_servers.rzls]
name = "rzls"
languages = ["Razor"]

c) Implement language_server_command In the Rust code for your extension, implement the language_server_command method
Visual Studio Magazine
to launch each server with the right arguments — crucially passing the Razor-specific flags to Roslyn so it loads the cohosting extension.

d) Handle custom LSP messages This is the hardest part. The Roslyn↔rzls co-hosting protocol involves non-standard LSP messages (custom $/razor/* methods). Zed's extension API has limited support for custom LSP message handling compared to Neovim's raw handler approach — you'll need to check what lsp_completion_resolve, workspace_configuration, and custom notification handlers are available in the current Zed extension API.
Phase 3: Tree-sitter Grammar for Syntax Highlighting

There's already a starting point: the community zed-razor-treesitter project provides a Tree-sitter grammar with injection support for @code blocks (mixed C#/HTML). You can fork and adapt it, or contribute directly.

The grammar needs to handle Razor's mixed syntax: HTML structure, @{ } code blocks, @( ) expressions, @functions, directives like @page, @inject, etc.
Phase 4: Engage the Community

Don't go it alone:

    Comment on zed-extensions/csharp issue #41 (the open Razor tracking issue) — announce your intent, others will want to help.
    Check what Zed's extension API exposes for custom LSP routing — file an issue with zed-industries/zed if you hit walls, as they're actively growing the extension surface.
    Look at rzls.nvim (now archived, merged into roslyn.nvim) for the exact custom handler list you need to replicate.

The Hardest Problem to Solve

The biggest unknown is whether Zed's current WASM extension API gives you enough control to intercept and re-route custom LSP messages between two servers. In Neovim this is done with raw Lua handler overrides — Zed's sandboxed WASM environment may require upstream API additions from the Zed team. That's likely where you'll need to engage them directly, and it could turn into a small upstream Zed contribution as well as the extension itself.

A pragmatic first milestone: get syntax highlighting working via Tree-sitter first (no LSP needed), then layer in Roslyn for C# blocks, then tackle the full rzls cohosting. That gives you something shippable at each step.
