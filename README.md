# DataStructuureAndAlgorithms
All about DSA

70 days - https://whimsical.com/70-days-dsa-roadmap-7hvrJ3vHZtK9Pu5MDGRbRc

## C++ runner

The portable runner is in `0.cppRunner/`. It requires Python 3 and a C++17
compiler (GCC or LLVM Clang) available on `PATH`. On Windows, use the Python
launcher (`py -3`) and make GCC or Clang available on `PATH`.

Open `0.cppRunner/` in VS Code and run the **C++: Run with input.txt** task, or
run the script from that directory:

```text
python3 run.py main.cpp
```

On Windows, use `py -3 run.py main.cpp`. The runner reads `input.txt` and
writes program output to `output.txt`. Set `CXX` to select a compiler other
than the default `g++` or `clang++`.
