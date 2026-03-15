# zed-razor

Razor/Blazor support for the [Zed](https://zed.dev) editor with Roslyn LSP integration.

## Features

- **Syntax highlighting** via tree-sitter grammar
- **C# completions** in `@code` and `@functions` blocks
- **HTML completions** via built-in HTML LSP
- **Razor LSP** via Roslyn cohosting

## Installation

### Development Installation

1. Clone this repository
2. Install Nix with flakes enabled
3. Run `nix develop` to enter the development environment
4. Build the extension: `cargo build --release --target wasm32-wasip2`
5. In Zed, run "zed: install dev extension" and select this directory

### From Source

```bash
# Enter dev shell
nix develop

# Build Razor DLLs from dotnet/razor
nix build .#razor-dlls

# Build the extension
cargo build --release --target wasm32-wasip2
```

## Usage

Open any `.razor` file in Zed. The extension will:

1. Provide syntax highlighting
2. Download and start Roslyn LSP with Razor cohosting
3. Enable C# completions and diagnostics

## Supported Directives

- `@page` - Route definition
- `@inject` - Service injection
- `@model` - Model type
- `@code` - C# code block
- `@functions` - C# functions block
- `@implements` - Interface implementation
- `@inherits` - Base class inheritance
- `@layout` - Layout specification
- `@attribute` - Attribute directive
- `@using` - Namespace import
- `@namespace` - Namespace declaration
- `@typeparam` - Generic type parameter
- `@preservewhitespace` - Whitespace handling
- `@rendermode` - Render mode (SSR/interactive)

## Limitations (Extension API)

The current Zed extension API has limitations that prevent full Razor LSP support:

- **No custom LSP message handling**: The `$/razor/*` custom notifications cannot be intercepted
- **No inter-server communication**: Cannot forward requests between Roslyn and HTML LSP
- **No virtual document support**: Cannot create virtual HTML documents for Razor files

For full Rider-quality Razor support, these features need to be added to Zed core. See the [Phase 2](#phase-2-zed-core-integration) section.

## Phase 2: Zed Core Integration

This extension serves as a proof-of-concept for eventual integration into Zed core. The following changes would be needed:

1. **Custom notification handlers** (`crates/project/src/lsp_store/razor_ext.rs`)
   - Handle `$/razor/htmlUpdate` notifications
   - Handle `$/razor/log` notifications

2. **LSP message forwarding**
   - Forward completion/hover requests from Roslyn to HTML LSP
   - Route responses back to Roslyn

3. **Virtual document management**
   - Create virtual `*.razor__virtual.html` documents
   - Track document versions with checksums

Reference: `crates/project/src/lsp_store/vue_language_server_ext.rs` shows the pattern for inter-server communication.

## Architecture

```
┌─────────────────┐
│   Zed Editor    │
└────────┬────────┘
         │ LSP (stdio)
         ▼
┌─────────────────────────────────────────┐
│           Roslyn LSP Process            │
│  ┌─────────────┐  ┌───────────────────┐ │
│  │   Roslyn    │  │  Razor Extension  │ │
│  │   Core      │──│  (Cohosted DLL)   │ │
│  └─────────────┘  └───────────────────┘ │
└─────────────────────────────────────────┘
```

## Building from Source

### Prerequisites

- Nix with flakes
- Or manually:
  - .NET SDK 10.0
  - Rust with `wasm32-wasip2` target
  - Node.js and tree-sitter CLI

### Build Steps

```bash
# Using Nix (recommended)
nix develop
nix build .#razor-dlls
cargo build --release --target wasm32-wasip2

# Manual
rustup target add wasm32-wasip2
cargo build --release --target wasm32-wasip2
```

## License

MIT License

- Tree-sitter grammar: MIT
- Extension code: MIT
- Roslyn LSP: MIT (from NuGet)
- Razor extension DLLs: MIT (from dotnet/razor)
