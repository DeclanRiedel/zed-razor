# Contributing to zed-razor

Thanks for your interest in contributing! This document will help you get started.

## Development Setup

### Prerequisites

- [Nix with flakes](https://nixos.org/download.html) (recommended)
- Or manually:
  - Rust 1.70+ with `wasm32-wasip2` target
  - .NET SDK 10.0
  - Node.js 20+ and npm
  - tree-sitter CLI

### Using Nix (Recommended)

```bash
# Enter development shell
nix develop

# Build Razor DLLs
nix build .#razor-dlls

# Build extension
cargo build --release --target wasm32-wasip2
```

### Manual Setup

```bash
# Add WASM target
rustup target add wasm32-wasip2

# Install tree-sitter CLI
npm install -g tree-sitter-cli

# Generate grammar
cd grammars/tree-sitter-razor
tree-sitter generate
tree-sitter test
cd ../..

# Build extension
cargo build --release --target wasm32-wasip2
```

## Project Structure

```
zed-razor-lsp/
├── src/lib.rs              # Zed extension entry point
├── extension.toml          # Extension manifest
├── languages/razor/        # Language configuration for Zed
│   ├── config.toml         # File associations, comments, brackets
│   ├── highlights.scm      # Syntax highlighting queries
│   ├── injections.scm      # Language injection queries
│   ├── indents.scm         # Indentation rules
│   └── brackets.scm        # Bracket matching
├── grammars/tree-sitter-razor/  # Tree-sitter grammar
│   ├── grammar.js          # Grammar definition
│   ├── queries/            # Tree-sitter queries
│   └── test/corpus/        # Grammar tests
└── test-projects/          # Sample Blazor projects for testing
```

## Making Changes

### Grammar Changes

1. Edit `grammars/tree-sitter-razor/grammar.js`
2. Regenerate: `cd grammars/tree-sitter-razor && tree-sitter generate`
3. Run tests: `tree-sitter test`
4. Update queries in `grammars/tree-sitter-razor/queries/` if needed
5. Update Zed queries in `languages/razor/` if node types changed

### Extension Changes

1. Edit `src/lib.rs`
2. Build: `cargo build --release --target wasm32-wasip2`
3. Test in Zed: "zed: install dev extension"

### Adding New Directives

1. Add directive rule in `grammar.js`
2. Add test case in `test/corpus/directives.txt`
3. Add highlighting rule in `languages/razor/highlights.scm`
4. Update injection if needed in `languages/razor/injections.scm`

## Testing

```bash
# Run grammar tests
cd grammars/tree-sitter-razor && tree-sitter test

# Run Rust tests
cargo test

# Test in Zed
# 1. Build extension
cargo build --release --target wasm32-wasip2
# 2. In Zed: Cmd+Shift+P → "zed: install dev extension"
# 3. Select this directory
# 4. Open a .razor file
```

## Code Style

- Run `cargo fmt` before committing
- Run `cargo clippy` and fix warnings
- Follow existing patterns in the codebase

## Pull Request Process

1. Fork the repository
2. Create a feature branch
3. Make your changes
4. Run tests and linting
5. Submit a pull request

## Questions?

Open an issue for discussion before starting major changes.
