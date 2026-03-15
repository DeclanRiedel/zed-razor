{
  description = "Zed Razor LSP Extension - Razor/Blazor support for Zed editor";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
    flake-utils.url = "github:numtide/flake-utils";
    
    razor-src = {
      url = "github:dotnet/razor";
      flake = false;
    };
  };

  outputs = { self, nixpkgs, flake-utils, razor-src }:
    flake-utils.lib.eachDefaultSystem (system:
      let
        pkgs = nixpkgs.legacyPackages.${system};
        
        dotnetSdk = pkgs.dotnet-sdk_10;
        
        buildRazorDlls = pkgs.stdenv.mkDerivation {
          name = "razor-extension-dlls";
          pname = "razor-extension-dlls";
          version = "10.0.0";
          
          src = razor-src;
          
          nativeBuildInputs = [
            dotnetSdk
            pkgs.git
          ];
          
          # Required for dotnet restore with large repos
          DOTNET_CLI_TELEMETRY_OPTOUT = "1";
          DOTNET_SKIP_FIRST_TIME_EXPERIENCE = "1";
          NUGET_XMLDOC_MODE = "skip";
          
          buildPhase = ''
            export HOME=$TMP/home
            export XDG_DATA_HOME=$TMP/share
            
            # Restore dependencies
            dotnet restore
            
            # Build the Razor extension project
            dotnet build src/Razor/src/Microsoft.VisualStudioCode.RazorExtension \
              --configuration Release \
              --no-restore \
              -p:UseSharedCompilation=false \
              -p:BuildInParallel=false
          '';
          
          installPhase = ''
            mkdir -p $out/Targets
            
            # Copy main extension DLLs
            cp artifacts/bin/Microsoft.VisualStudioCode.RazorExtension/Release/net10.0/*.dll $out/ 2>/dev/null || \
            cp artifacts/bin/Microsoft.VisualStudioCode.RazorExtension/Release/net*/**/*.dll $out/ 2>/dev/null || true
            
            # Copy design-time targets
            if [ -d "src/Razor/src/Microsoft.VisualStudioCode.RazorExtension/Targets" ]; then
              cp src/Razor/src/Microsoft.VisualStudioCode.RazorExtension/Targets/*.targets $out/Targets/ 2>/dev/null || true
            fi
            
            # Ensure we have the critical files
            if [ ! -f "$out/Microsoft.VisualStudioCode.RazorExtension.dll" ]; then
              echo "ERROR: Failed to build Microsoft.VisualStudioCode.RazorExtension.dll"
              find artifacts -name "*.dll" | head -20
              exit 1
            fi
          '';
        };

      in {
        packages = {
          razor-dlls = buildRazorDlls;
          default = buildRazorDlls;
        };
        
        # Formatter for `nix fmt`
        formatter = pkgs.nixpkgs-fmt;
        
        # Checks for `nix flake check`
        checks = {
          format = pkgs.runCommand "check-nix-format" {
            buildInputs = [ pkgs.nixpkgs-fmt ];
          } ''
            nixpkgs-fmt --check ${./.}
            mkdir $out
          '';
        };
        
        devShells.default = pkgs.mkShell {
          name = "zed-razor-dev";
          
          packages = with pkgs; [
            # .NET for building Razor and testing
            dotnetSdk
            
            # Rust for Zed extension
            rustc
            cargo
            rust-analyzer
            clippy
            rustfmt
            
            # Tree-sitter for grammar development
            tree-sitter
            nodejs_20
            nodePackages.npm
            
            # Build tools
            pkg-config
            openssl
            
            # Useful tools
            git
            ripgrep
            fd
          ];
          
          DOTNET_CLI_TELEMETRY_OPTOUT = "1";
          DOTNET_SKIP_FIRST_TIME_EXPERIENCE = "1";
          
          shellHook = ''
            echo "=== Zed Razor LSP Development Environment ==="
            echo ""
            echo "Available commands:"
            echo "  nix build .#razor-dlls  - Build Razor extension DLLs"
            echo "  cargo build             - Build the Zed extension"
            echo "  tree-sitter generate    - Regenerate tree-sitter parser"
            echo ""
            
            # Check if rustup is available and add WASM target
            if command -v rustup &> /dev/null; then
              rustup target add wasm32-wasip2 2>/dev/null || true
            fi
          '';
        };
      }
    );
}
