#!/usr/bin/env sh
set -eu

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
SOURCE=${1:-"$SCRIPT_DIR/main.cpp"}
BUILD_DIR="$SCRIPT_DIR/build"
EXECUTABLE="$BUILD_DIR/runner"
TEMPORARY_EXECUTABLE="$BUILD_DIR/runner.new"

if [ -n "${CXX:-}" ]; then
    COMPILER=$CXX
elif command -v g++ >/dev/null 2>&1; then
    COMPILER=g++
elif command -v clang++ >/dev/null 2>&1; then
    COMPILER=clang++
else
    echo "No supported C++ compiler found. Install GCC or LLVM Clang and make it available on PATH." >&2
    exit 1
fi

if ! command -v "$COMPILER" >/dev/null 2>&1; then
    echo "C++ compiler was not found: $COMPILER" >&2
    exit 1
fi

mkdir -p "$BUILD_DIR"
trap 'rm -f "$TEMPORARY_EXECUTABLE"' EXIT HUP INT TERM
"$COMPILER" -std=c++17 -O2 -Wall -Wextra "$SOURCE" -o "$TEMPORARY_EXECUTABLE"
mv -f "$TEMPORARY_EXECUTABLE" "$EXECUTABLE"
cd "$(dirname -- "$SOURCE")"
"$EXECUTABLE" < "$SCRIPT_DIR/input.txt" > "$SCRIPT_DIR/output.txt"
