# DataStructuureAndAlgorithms
All about DSA

70 days - https://whimsical.com/70-days-dsa-roadmap-7hvrJ3vHZtK9Pu5MDGRbRc

## C++ runner

The portable runner is in `0.cppRunner/`. It requires a C++17 compiler (GCC
or LLVM Clang) available on `PATH`; Python is not required.

Open `0.cppRunner/` in VS Code and run the **C++: Run with input.txt** task, or
run the platform script from that directory:

```text
./run.sh main.cpp
```

On Windows, run `run.bat main.cpp`. The runner reads `input.txt` and writes
program output to `output.txt`. On Linux/macOS, set `CXX` to select a compiler
other than the default `g++` or `clang++`.

The runner is not tied to VS Code. In any IDE or terminal, run:

```text
./0.cppRunner/run.sh                 # Linux/macOS
0.cppRunner\run.bat                  # Windows
```

You can configure an IDE build/run command to execute the platform script with
the source file as its argument.
