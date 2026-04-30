{
  description = "Zed Razor LSP Extension";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
    flake-utils.url = "github:numtide/flake-utils";
  };

  outputs = { self, nixpkgs, flake-utils }:
    flake-utils.lib.eachDefaultSystem (system:
      let
        pkgs = nixpkgs.legacyPackages.${system};
      in
      {
        formatter = pkgs.nixpkgs-fmt;

        devShells.default = pkgs.mkShell {
          name = "zed-razor-dev";

          packages = with pkgs; [
            dotnet-sdk_10
            rustc
            cargo
            clippy
            rustfmt
            tree-sitter
            nodejs_20
            pkg-config
            openssl
            git
          ];

          DOTNET_CLI_TELEMETRY_OPTOUT = "1";
          DOTNET_SKIP_FIRST_TIME_EXPERIENCE = "1";

          shellHook = ''
            echo "zed-razor dev shell"
            echo "  nix build       - not available (use build-razor-dlls.sh)"
            echo "  cargo build      - build Zed extension"
            echo "  tree-sitter test - test grammar"
            rustup target add wasm32-wasip2 2>/dev/null || true
          '';
        };
      }
    );
}
