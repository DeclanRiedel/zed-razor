.PHONY: all build test clean install-dev lint generate-grammar

all: build

build: ## Build the Zed extension
	cargo build --release --target wasm32-wasip2

test: test-grammar ## Run all tests
	cargo test

test-grammar: generate-grammar ## Test tree-sitter grammar
	cd grammars/tree-sitter-razor && tree-sitter test

generate-grammar: ## Generate tree-sitter parser
	cd grammars/tree-sitter-razor && tree-sitter generate

clean: ## Clean build artifacts
	cargo clean
	rm -rf grammars/tree-sitter-razor/src/parser.c
	rm -rf grammars/tree-sitter-razor/src/node-types.json

install-dev: build ## Install as dev extension in Zed
	@echo "In Zed, run 'zed: install dev extension' and select this directory"

lint: ## Run linters
	cargo fmt -- --check
	cargo clippy -- -D warnings

nix-shell: ## Enter Nix development shell
	nix develop

build-razor-dlls: ## Build Razor DLLs from source
	nix build .#razor-dlls

help: ## Show this help
	@grep -E '^[a-zA-Z_-]+:.*?## .*$$' $(MAKEFILE_LIST) | sort | awk 'BEGIN {FS = ":.*?## "}; {printf "\033[36m%-20s\033[0m %s\n", $$1, $$2}'
