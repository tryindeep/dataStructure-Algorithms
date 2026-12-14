import argparse
import os
from pathlib import Path
import shutil
import subprocess
import sys


RUNNER_DIR = Path(__file__).resolve().parent


def find_compiler():
    configured_compiler = os.environ.get("CXX")
    candidates = [configured_compiler] if configured_compiler else ["g++", "clang++"]

    for candidate in candidates:
        compiler = shutil.which(candidate)
        if compiler:
            return compiler

    if configured_compiler:
        raise SystemExit(f"C++ compiler from CXX was not found: {configured_compiler}")
    raise SystemExit(
        "No supported C++ compiler found. Install GCC or LLVM Clang and make it available on PATH."
    )


def main():
    parser = argparse.ArgumentParser(description="Compile and run a C++ source file.")
    parser.add_argument(
        "source",
        nargs="?",
        default=str(RUNNER_DIR / "main.cpp"),
        help="C++ source file to compile (defaults to main.cpp)",
    )
    args = parser.parse_args()

    source = Path(args.source).resolve()
    if not source.is_file():
        parser.error(f"source file does not exist: {source}")

    build_dir = RUNNER_DIR / "build"
    build_dir.mkdir(exist_ok=True)
    executable = build_dir / ("runner.exe" if os.name == "nt" else "runner")

    subprocess.run(
        [
            find_compiler(),
            "-std=c++17",
            "-O2",
            "-Wall",
            "-Wextra",
            str(source),
            "-o",
            str(executable),
        ],
        check=True,
    )

    with (RUNNER_DIR / "input.txt").open("rb") as input_file, (
        RUNNER_DIR / "output.txt"
    ).open("wb") as output_file:
        subprocess.run(
            [str(executable)],
            stdin=input_file,
            stdout=output_file,
            cwd=source.parent,
            check=True,
        )


if __name__ == "__main__":
    main()
