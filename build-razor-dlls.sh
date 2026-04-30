#!/usr/bin/env bash
set -euo pipefail

ROSLYN_DIR="${ROSLYN_SRC_DIR:-$HOME/work/roslyn}"
EXT_DIR="$(cd "$(dirname "$0")" && pwd)"
OUTPUT_DIR="$EXT_DIR/razor-dlls"
PROJECT="src/Razor/src/Razor/src/Microsoft.VisualStudioCode.RazorExtension"

if [ ! -d "$ROSLYN_DIR/.git" ]; then
    echo "Cloning dotnet/roslyn (shallow)..."
    git clone --depth 1 https://github.com/dotnet/roslyn.git "$ROSLYN_DIR"
fi

cd "$ROSLYN_DIR"
echo "Restoring..."
dotnet restore "$PROJECT"

echo "Publishing..."
dotnet publish "$PROJECT" \
    --configuration Release \
    --no-restore \
    --output "$OUTPUT_DIR" \
    -p:UseSharedCompilation=false

# Publish doesn't copy all Razor dependencies — grab them from artifacts
echo "Copying Razor dependencies from artifacts..."
for dll in \
    Microsoft.CodeAnalysis.Razor.Compiler \
    Microsoft.CodeAnalysis.Razor.Workspaces \
    Microsoft.CodeAnalysis.Remote.Razor \
    Microsoft.AspNetCore.Razor.Utilities.Shared; do
    src="$(find artifacts/bin/$dll/Release/net10.0 -maxdepth 1 -name "$dll.dll" 2>/dev/null | head -1)"
    if [ -n "$src" ]; then
        cp "$src" "$OUTPUT_DIR/"
        echo "  $dll.dll"
    else
        echo "  WARNING: $dll.dll not found in artifacts"
    fi
done

echo ""
echo "Done. DLLs at $OUTPUT_DIR"
ls "$OUTPUT_DIR"/*.dll | xargs -I{} basename {}
