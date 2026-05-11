#!/usr/bin/env bash
set -euo pipefail

ZED_DIR_WIN='C:\Users\decla\work\zed'
VSDEVCMD_WIN='C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\Common7\Tools\VsDevCmd.bat'
RC_TOOLKIT_WIN='C:\Program Files (x86)\Windows Kits\10\bin\10.0.26100.0\x64'
TARGET_DIR_WIN='D:\zed-target'
TEMP_DIR_WIN='D:\zed-temp'

MODE="${1:-relaunch}"

case "$MODE" in
  run)
    CARGO_COMMAND='cargo run -p zed --bin zed'
    ;;
  relaunch)
    CARGO_COMMAND='cargo run -p zed --bin zed'
    ;;
  build)
    CARGO_COMMAND='cargo build -p zed --bin zed'
    ;;
  check)
    CARGO_COMMAND='cargo check -p zed --bin zed'
    ;;
  project-check)
    CARGO_COMMAND='cargo check -p project --lib'
    ;;
  *)
    echo "Usage: $0 [relaunch|run|build|check|project-check]"
    exit 1
    ;;
esac

tmp_cmd="$(mktemp --suffix=.cmd)"
trap 'rm -f "$tmp_cmd"' EXIT

cat >"$tmp_cmd" <<EOF
@echo off
echo [zed-dev] mode: $MODE
call "$VSDEVCMD_WIN" -arch=x64 -host_arch=x64 >nul
if errorlevel 1 exit /b %errorlevel%
set "ZED_RC_TOOLKIT_PATH=$RC_TOOLKIT_WIN"
set "CARGO_TARGET_DIR=$TARGET_DIR_WIN"
set "TMP=$TEMP_DIR_WIN"
set "TEMP=$TEMP_DIR_WIN"
set "CARGO_BUILD_JOBS=1"
set "CARGO_INCREMENTAL=0"
set "CARGO_PROFILE_DEV_DEBUG=0"
set "CARGO_PROFILE_DEV_CODEGEN_UNITS=4"
cd /d "$ZED_DIR_WIN"
$CARGO_COMMAND
EOF

cmd.exe //c "$(cygpath -w "$tmp_cmd")"
