# Windows / Cross-Platform Rules for zed-razor

## Path Handling

- Zed's WASM sandbox normalizes all paths to **forward slashes** on Windows (`C:/Users/...`).
- Windows executables (Roslyn) interpret forward-slash paths incorrectly — `C:/Users/...` is treated as a relative path, producing doubled paths like `C:\C:\Users\...`.
- **Rule:** Every path passed to an external process or LSP arg must go through `normalize_path()` which converts `/` to `\` on Windows.
- Applies to: `--extensionLogDirectory`, `--razorSourceGenerator`, `--extension`, binary path, and any other arg containing a filesystem path.

## Grammar Queries

- Tree-sitter queries in `languages/razor/*.scm` are validated against the **compiled grammar** at Zed install time.
- A single invalid query in ANY `.scm` file causes the **entire Razor language** to fail to load — no highlighting, no LSP, nothing.
- **Rule:** Before adding a query pattern, verify the node type and field names exist in `grammars/razor/src/node-types.json`.
- **Rule:** Field names (like `alias:`, `exception_name:`) are NOT standalone node types. You cannot match `else_body` as a top-level pattern — it's a field on `if_statement`.
- **Rule:** `#match?` predicate's first argument must be a `@capture_name`, not a literal node type name.
- **Rule:** `#set!` does not support JSON array values (e.g., `["run"]`). Use simple string values only.
- **Rule:** When matching multiple literal alternatives in one pattern (e.g., `"case"` and `"default"` in `switch_label`), split into separate patterns. A single node can only contain one literal at a time.
- **Rule:** Test by reinstalling the dev extension and checking `Zed.log` for query errors.

## Grammar Sync

- `grammars/tree-sitter-razor/` is the source of truth for grammar changes.
- `grammars/razor/` is a clone of the remote GitHub repo (commit pinned in `extension.toml`).
- After changing `grammar.js`, run `tree-sitter generate` in `grammars/tree-sitter-razor/`, then copy `parser.c`, `grammar.json`, `node-types.json` to `grammars/razor/src/`.
- The remote grammar repo must also be updated and the `rev` in `extension.toml` bumped, otherwise Zed compiles from the old commit.
- `grammars/razor.wasm` is a pre-built cache. If stale, delete it to force recompilation.

## Build & Install

- `cargo build --release --target wasm32-wasip2` builds to `target/`, NOT `extension.wasm`.
- Must copy: `cp target/wasm32-wasip2/release/zed_razor.wasm extension.wasm`
- Zed rebuilds `extension.wasm` automatically during `zed: install dev extension`, so manual copy is only needed if testing locally without reinstalling.
- If the extension breaks, check `$env:LOCALAPPDATA\Zed\logs\Zed.log` for errors.

## File Types

- This extension covers `.razor` and `.cshtml` only.
- `.csproj`, `.cs`, `.sln` are handled by Zed's built-in C# extension. Do not add them here.
