# C++ Programming Class

Standalone examples for learning modern C++ fundamentals. Each program has its own `main` function and can be compiled independently with a C++17 compiler.

## Lessons

| Lesson | Topics |
|---|---|
| [01: Input and variables](lessons/01-input-and-variables.cpp) | `std::cin`, `std::cout`, types, basic validation |
| [02: Branching](lessons/02-branching.cpp) | `if` / `else if` / `else`, ranges |
| [03: Loops](lessons/03-loops.cpp) | `for`, counters, running totals, averages |
| [04: Functions](lessons/04-functions.cpp) | parameters, return values, reusable calculations |
| [05: Vectors](lessons/05-vectors.cpp) | `std::vector`, traversal, simple statistics |

## Compile and run

Install a C++ compiler such as GCC or Clang. From the repository root:

```sh
g++ -std=c++17 -Wall -Wextra -pedantic lessons/01-input-and-variables.cpp -o lesson
./lesson
```

On Windows, run the result as `lesson.exe`. Change the source path and output name to compile another lesson.

Each source file ends with a practice prompt. Try the task before comparing approaches with classmates.
