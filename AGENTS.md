# zed-razor-lsp

Razor/Blazor LSP extension for Zed editor.

## Critical Notes

- **dotnet/razor is ARCHIVED.** The repo has moved to **dotnet/roslyn**. Do NOT reference or link to the archived `dotnet/razor` repository. All Razor tooling lives in `dotnet/roslyn` now (specifically under `src/Razor/`).
- Roslyn NuGet packages: `Microsoft.CodeAnalysis.LanguageServer` for the LSP binary, `Microsoft.VisualStudioCode.RazorExtension` for Razor cohosting DLLs.
- The Razor cohosting protocol uses custom LSP messages (`$/razor/*`) between Roslyn and an HTML LSP. This is the biggest blocker for full Razor support in Zed.

## Build

```sh
make # builds the WASM extension
```

## Test

```sh
# Tree-sitter grammar tests
cd grammars/tree-sitter-razor && tree-sitter test

# Test project for manual LSP verification
test-projects/blazor-sample/
```

## Lint

```sh
cargo fmt --check
cargo clippy -- -D warnings
```

## Architecture

- `src/lib.rs` — Zed extension entry point: downloads Roslyn + Razor DLLs, launches LSP
- `grammars/tree-sitter-razor/` — Tree-sitter grammar for Razor syntax
- `languages/razor/` — Zed language config (highlights, injections, brackets, outline, etc.)
- `razor-dlls/` — Local fallback Razor extension DLLs (~60 files)
