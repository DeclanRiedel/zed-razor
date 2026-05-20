{
  description = "Experimental Zed Razor LSP extension";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
  };

  outputs =
    { nixpkgs, ... }:
    let
      systems = [
        "x86_64-linux"
        "aarch64-linux"
        "x86_64-darwin"
        "aarch64-darwin"
      ];
      forAllSystems = nixpkgs.lib.genAttrs systems;
    in
    {
      apps = forAllSystems (
        system:
        let
          pkgs = import nixpkgs { inherit system; };

          check = pkgs.writeShellApplication {
            name = "zed-razor-check";
            runtimeInputs = with pkgs; [
              cargo
              nodejs_22
              rustc
              rustfmt
            ];
            text = ''
              cargo fmt --check
              cargo test
              node --check bin/mock-razor-lsp.js
            '';
          };

          closeDev = pkgs.writeShellApplication {
            name = "zed-razor-close-dev";
            runtimeInputs = with pkgs; [
              procps
              ripgrep
            ];
            text = ''
              pkill -f Microsoft.CodeAnalysis.LanguageServer || true
              pkill -f 'target/debug/zed' || true
              sleep 2
              ps -eo pid,cmd | rg 'target/debug/zed|Microsoft.CodeAnalysis.LanguageServer|zed-razor-run-(real|mock)-lsp-dev' || true
            '';
          };

          buildExtension = pkgs.writeShellApplication {
            name = "zed-razor-build-extension";
            runtimeInputs = with pkgs; [
              coreutils
              nix
            ];
            text = ''
              extension_dir="''${ZED_RAZOR_EXTENSION_PATH:-$PWD}"
              zed_fork="''${ZED_FORK_PATH:-/home/declan/Work/zed-fork}"
              scratch_dir="''${ZED_RAZOR_SCRATCH_DIR:-/tmp/zed-razor-extension-scratch}"
              output_dir="''${ZED_RAZOR_PACKAGE_DIR:-/tmp/zed-razor-extension-package}"

              if [ ! -f "$extension_dir/extension.toml" ]; then
                echo "ZED_RAZOR_EXTENSION_PATH does not point to this extension checkout: $extension_dir" >&2
                exit 1
              fi

              if [ ! -x "$zed_fork/target/debug/zed-extension" ]; then
                cd "$zed_fork"
                nix develop . --command cargo build --bin zed-extension
              fi

              if [ -d "$HOME/.cargo/bin" ]; then
                export PATH="$HOME/.cargo/bin:$PATH"
              fi
              if ! command -v rustup >/dev/null 2>&1; then
                echo "rustup is required to install the wasm32-wasip2 target for Zed Rust extensions" >&2
                exit 1
              fi
              rustup target add wasm32-wasip2
              CARGO="$(rustup which cargo)"
              RUSTC="$(rustup which rustc)"
              export CARGO
              export RUSTC

              mkdir -p "$scratch_dir" "$output_dir"
              exec "$zed_fork/target/debug/zed-extension" \
                --source-dir "$extension_dir" \
                --output-dir "$output_dir" \
                --scratch-dir "$scratch_dir"
            '';
          };

          runWithZedFork =
            {
              name,
              zedApp,
              extraEnv ? "",
            }:
            pkgs.writeShellApplication {
              inherit name;
              runtimeInputs = with pkgs; [
                jdk17_headless
                nix
                procps
                ripgrep
              ];
              text = ''
                zed_fork="''${ZED_FORK_PATH:-/home/declan/Work/zed-fork}"
                if [ ! -d "$zed_fork" ]; then
                  echo "ZED_FORK_PATH does not point to a Zed checkout: $zed_fork" >&2
                  exit 1
                fi

                pkill -f Microsoft.CodeAnalysis.LanguageServer || true
                pkill -f 'target/debug/zed' || true
                sleep 2

                if [ -d /usr/lib/x86_64-linux-gnu ]; then
                  export LD_LIBRARY_PATH="/usr/lib/x86_64-linux-gnu''${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
                fi
                export JAVA_HOME="${pkgs.jdk17_headless.home}"
                export JavaSdkDirectory="${pkgs.jdk17_headless.home}"
                export ZED_STATELESS="''${ZED_STATELESS:-1}"
                ${extraEnv}

                extension_dir="''${ZED_RAZOR_EXTENSION_PATH:-$PWD}"
                if [ -f "$extension_dir/extension.toml" ]; then
                  if [ ! -x "$zed_fork/target/debug/zed-extension" ]; then
                    cd "$zed_fork"
                    nix develop . --command cargo build --bin zed-extension
                  fi
                  if [ -d "$HOME/.cargo/bin" ]; then
                    export PATH="$HOME/.cargo/bin:$PATH"
                  fi
                  if ! command -v rustup >/dev/null 2>&1; then
                    echo "rustup is required to install the wasm32-wasip2 target for Zed Rust extensions" >&2
                    exit 1
                  fi
                  rustup target add wasm32-wasip2
                  CARGO="$(rustup which cargo)"
                  RUSTC="$(rustup which rustc)"
                  mkdir -p "''${ZED_RAZOR_SCRATCH_DIR:-/tmp/zed-razor-extension-scratch}" "''${ZED_RAZOR_PACKAGE_DIR:-/tmp/zed-razor-extension-package}"
                  env CARGO="$CARGO" RUSTC="$RUSTC" "$zed_fork/target/debug/zed-extension" \
                    --source-dir "$extension_dir" \
                    --output-dir "''${ZED_RAZOR_PACKAGE_DIR:-/tmp/zed-razor-extension-package}" \
                    --scratch-dir "''${ZED_RAZOR_SCRATCH_DIR:-/tmp/zed-razor-extension-scratch}"
                fi

                unset CARGO
                unset RUSTC
                cd "$zed_fork"
                exec nix run ".#${zedApp}" -- "$@"
              '';
            };

          runReal = runWithZedFork {
            name = "zed-razor-run-real-lsp-dev";
            zedApp = "zed-razor-run-real-lsp-dev";
          };

          runSampleReal = pkgs.writeShellApplication {
            name = "zed-razor-run-sample-real-lsp-dev";
            runtimeInputs = with pkgs; [
              coreutils
              nix
            ];
            text = ''
              extension_dir="''${ZED_RAZOR_EXTENSION_PATH:-$PWD}"
              sample_dir="$extension_dir/samples/RazorLspProbe"

              if [ ! -f "$extension_dir/extension.toml" ]; then
                echo "Run this from the zed-razor-lsp checkout, or set ZED_RAZOR_EXTENSION_PATH." >&2
                exit 1
              fi

              if [ ! -d "$sample_dir" ]; then
                echo "Sample project not found: $sample_dir" >&2
                exit 1
              fi

              exec "${runReal}/bin/zed-razor-run-real-lsp-dev" \
                "$sample_dir" \
                "$sample_dir/Components/Pages/SyntaxGallery.razor" \
                "$sample_dir/Components/Pages/ObscureSyntaxGallery.razor" \
                "$sample_dir/Components/Pages/HighlightAttributes.razor" \
                "$sample_dir/Components/Pages/Counter.razor" \
                "$sample_dir/Components/App.razor" \
                "$sample_dir/Components/ProbeCard.razor" \
                "$sample_dir/Components/GenericDisplay.razor" \
                "$sample_dir/Components/SyntaxChild.razor" \
                "$sample_dir/Components/Diagnostics/DiagnosticsCSharp.razor" \
                "$sample_dir/Components/Diagnostics/DiagnosticsComponents.razor" \
                "$sample_dir/Components/Diagnostics/DiagnosticsBindings.razor" \
                "$sample_dir/Components/Diagnostics/DiagnosticsMarkup.razor" \
                "$sample_dir/Components/Diagnostics/DiagnosticsObscureSyntax.razor"
            '';
          };

          runMock = runWithZedFork {
            name = "zed-razor-run-mock-lsp-dev";
            zedApp = "zed-razor-run-dev";
            extraEnv = ''
              export ZED_RAZOR_USE_MOCK_LSP=1
            '';
          };

          logs = pkgs.writeShellApplication {
            name = "zed-razor-logs";
            runtimeInputs = with pkgs; [
              coreutils
              ripgrep
            ];
            text = ''
              zed_log="''${ZED_LOG_PATH:-$HOME/.local/share/zed/logs/Zed.log}"
              razor_log_dir="''${ZED_RAZOR_LOG_DIR:-$HOME/.local/share/zed/extensions/work/razor-lsp/roslyn-razor/logs}"

              if [ -f "$zed_log" ]; then
                rg -n 'razor-lsp-probe|Razor|razor/|Stored razor|Resolved .*razor|Resolved .*Razor|Unhandled Razor|unhandled capability|HtmlDocumentSynchronizer|ERROR|WARN|Failed' "$zed_log" | tail -n "''${LINES:-220}"
              else
                echo "Zed log not found: $zed_log" >&2
              fi

              if [ -f "$razor_log_dir/zed-razor-discovery.txt" ]; then
                echo
                echo "== zed-razor-discovery.txt =="
                tail -n 120 "$razor_log_dir/zed-razor-discovery.txt"
              fi
            '';
          };

          compareLogs = pkgs.writeShellApplication {
            name = "zed-razor-compare-logs";
            runtimeInputs = with pkgs; [
              nodejs_22
            ];
            text = ''
              exec node "$PWD/bin/compare-razor-logs.js" "$@"
            '';
          };
        in
        {
          zed-razor-check = {
            type = "app";
            program = "${check}/bin/zed-razor-check";
          };

          zed-razor-close-dev = {
            type = "app";
            program = "${closeDev}/bin/zed-razor-close-dev";
          };

          zed-razor-build-extension = {
            type = "app";
            program = "${buildExtension}/bin/zed-razor-build-extension";
          };

          zed-razor-run-real-lsp-dev = {
            type = "app";
            program = "${runReal}/bin/zed-razor-run-real-lsp-dev";
          };

          zed-razor-run-sample-real-lsp-dev = {
            type = "app";
            program = "${runSampleReal}/bin/zed-razor-run-sample-real-lsp-dev";
          };

          zed-razor-run-mock-lsp-dev = {
            type = "app";
            program = "${runMock}/bin/zed-razor-run-mock-lsp-dev";
          };

          zed-razor-logs = {
            type = "app";
            program = "${logs}/bin/zed-razor-logs";
          };

          zed-razor-compare-logs = {
            type = "app";
            program = "${compareLogs}/bin/zed-razor-compare-logs";
          };
        }
      );

      devShells = forAllSystems (
        system:
        let
          pkgs = import nixpkgs { inherit system; };
        in
        {
          default = pkgs.mkShell {
            packages = with pkgs; [
              cargo
              rustc
              rustfmt
              nodejs_22
              dotnet-sdk
            ];
          };
        }
      );
    };
}
