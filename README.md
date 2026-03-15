# zed-razor

Razor/Blazor support for the [Zed](https://zed.dev) editor with Roslyn LSP integration.

[![CI](https://github.com/your/zed-razor/actions/workflows/ci.yml/badge.svg)](https://github.com/your/zed-razor/actions/workflows/ci.yml)

## Features

- **Syntax highlighting** via custom tree-sitter grammar
- **C# completions** in `@code` and `@functions` blocks via Roslyn
- **HTML completions** via built-in HTML LSP
- **Razor LSP** via Roslyn cohosting
- **Blazor directive attributes**: `@bind`, `@on`, `@ref`, `@key`, `@attributes`
- **Control structures**: `@if`, `@foreach`, `@for`, `@while`, `@switch`, `@try`

## Installation

### Development Installation

1. Clone this repository
2. Install Nix with flakes enabled (recommended) or set up manually
3. Build the extension: `cargo build --release --target wasm32-wasip2`
4. In Zed, run "zed: install dev extension" and select this directory

### Using Nix (Recommended)

```bash
# Enter dev shell with all dependencies
nix develop

# Build Razor DLLs from dotnet/razor
nix build .#razor-dlls

# Build the extension
cargo build --release --target wasm32-wasip2
```

### Manual Setup

```bash
# Add WASM target for Zed extensions
rustup target add wasm32-wasip2

# Install tree-sitter CLI for grammar development
npm install -g tree-sitter-cli

# Build the extension
cargo build --release --target wasm32-wasip2
```

## Supported Syntax

### Directives

| Directive | Description | Example |
|-----------|-------------|---------|
| `@page` | Route definition | `@page "/users/{id}"` |
| `@inject` | Service injection | `@inject ILogger Logger` |
| `@model` | Model type | `@model UserViewModel` |
| `@code` | C# code block | `@code { private int count; }` |
| `@functions` | C# functions | `@functions { void Do() {} }` |
| `@implements` | Interface impl | `@implements IDisposable` |
| `@inherits` | Base class | `@inherits ComponentBase` |
| `@layout` | Layout page | `@layout "_Layout"` |
| `@attribute` | Attribute | `@attribute [Authorize]` |
| `@using` | Namespace import | `@using System.Net.Http` |
| `@namespace` | Namespace decl | `@namespace MyApp.Components` |
| `@typeparam` | Generic param | `@typeparam T` |
| `@preservewhitespace` | Whitespace | `@preservewhitespace true` |
| `@rendermode` | Render mode | `@rendermode InteractiveServer` |

### Blazor Directive Attributes

| Attribute | Description | Example |
|-----------|-------------|---------|
| `@bind-Value` | Two-way binding | `<input @bind-Value="name" />` |
| `@onclick` | Click handler | `<button @onclick="HandleClick">` |
| `@ref` | Element reference | `<input @ref="myInput" />` |
| `@key` | List key | `<li @key="item.Id">` |
| `@attributes` | Attribute splatting | `<div @attributes="attrs">` |

### Control Structures

```razor
@if (condition)
{
    <p>True</p>
}
else
{
    <p>False</p>
}

@foreach (var item in items)
{
    <li>@item.Name</li>
}

@for (var i = 0; i < 10; i++)
{
    <p>@i</p>
}

@switch (value)
{
    case 1:
        <p>One</p>
        break;
    default:
        <p>Other</p>
        break;
}
```

## Limitations (Extension API)

The current Zed extension API has limitations that prevent full Razor LSP support:

- **No custom LSP message handling**: The `$/razor/*` custom notifications cannot be intercepted
- **No inter-server communication**: Cannot forward requests between Roslyn and HTML LSP
- **No virtual document support**: Cannot create virtual HTML documents for Razor files

For full Rider-quality Razor support, these features need to be added to Zed core.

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

Reference: `crates/project/src/lsp_store/vue_language_server_ext.rs` shows the pattern.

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

## Development

### Quick Commands

```bash
make build          # Build the extension
make test           # Run all tests
make test-grammar   # Test tree-sitter grammar
make lint           # Run linters
make nix-shell      # Enter Nix dev shell
```

### Project Structure

```
zed-razor-lsp/
├── src/lib.rs              # Zed extension entry point
├── extension.toml          # Extension manifest
├── languages/razor/        # Language configuration for Zed
│   ├── config.toml         # File associations, comments
│   ├── highlights.scm      # Syntax highlighting
│   ├── injections.scm      # C# injection queries
│   ├── indents.scm         # Indentation rules
│   └── brackets.scm        # Bracket matching
├── grammars/tree-sitter-razor/  # Tree-sitter grammar
│   ├── grammar.js          # Grammar definition
│   ├── queries/            # Tree-sitter queries
│   └── test/corpus/        # Grammar tests
└── test-projects/          # Sample Blazor projects
```

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md) for development setup and guidelines.

## License

MIT License

- Tree-sitter grammar: MIT
- Extension code: MIT
- Roslyn LSP: MIT (from NuGet)
- Razor extension DLLs: MIT (from dotnet/razor)
