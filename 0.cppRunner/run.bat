@echo off
setlocal

set "SCRIPT_DIR=%~dp0"
set "BUILD_DIR=%SCRIPT_DIR%build"
set "EXECUTABLE=%BUILD_DIR%\runner.exe"
set "TEMPORARY_EXECUTABLE=%BUILD_DIR%\runner.new.exe"
if "%~1"=="" (
    set "SOURCE=%SCRIPT_DIR%main.cpp"
) else (
    set "SOURCE=%~1"
)

where g++ >nul 2>nul
if not errorlevel 1 (
    set "COMPILER=g++"
) else (
    where clang++ >nul 2>nul
    if errorlevel 1 (
        echo No supported C++ compiler found. Install GCC or LLVM Clang and make it available on PATH.
        exit /b 1
    )
    set "COMPILER=clang++"
)

if not exist "%BUILD_DIR%" mkdir "%BUILD_DIR%"
"%COMPILER%" -std=c++17 -O2 -Wall -Wextra "%SOURCE%" -o "%TEMPORARY_EXECUTABLE%"
if errorlevel 1 exit /b %errorlevel%
move /Y "%TEMPORARY_EXECUTABLE%" "%EXECUTABLE%" >nul
if errorlevel 1 exit /b %errorlevel%

for %%I in ("%SOURCE%") do pushd "%%~dpI"
"%EXECUTABLE%" < "%SCRIPT_DIR%input.txt" > "%SCRIPT_DIR%output.txt"
set "RUN_EXIT_CODE=%errorlevel%"
popd
exit /b %RUN_EXIT_CODE%
