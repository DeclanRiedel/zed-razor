@echo off
call "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\Common7\Tools\VsDevCmd.bat" -arch=x64 -host_arch=x64 >nul
if errorlevel 1 exit /b %errorlevel%
set "ZED_RC_TOOLKIT_PATH=C:\Program Files (x86)\Windows Kits\10\bin\10.0.26100.0\x64"
set "CARGO_TARGET_DIR=D:\zed-target"
set "TMP=D:\zed-temp"
set "TEMP=D:\zed-temp"
set "CARGO_BUILD_JOBS=1"
set "CARGO_INCREMENTAL=0"
set "CARGO_PROFILE_DEV_DEBUG=0"
set "CARGO_PROFILE_DEV_CODEGEN_UNITS=4"
cd /d "C:\Users\decla\work\zed"
cargo run -p zed --bin zed
