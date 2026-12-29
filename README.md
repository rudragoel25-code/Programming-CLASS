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
| [06: Strings](lessons/06-strings.cpp) | `std::string`, line input, character and word counting |
| [07: References](lessons/07-references.cpp) | reference parameters and output values |
| [08: Classes](lessons/08-classes.cpp) | constructors, private data, public methods |
| [09: Search and sort](lessons/09-search-and-sort.cpp) | `std::find`, `std::sort`, iterators |
| [10: File I/O](lessons/10-file-io.cpp) | `std::ifstream`, `std::ofstream`, line-by-line reading |

## Compile and run

Install a C++ compiler such as GCC or Clang. From the repository root:

```sh
g++ -std=c++17 -Wall -Wextra -pedantic lessons/01-input-and-variables.cpp -o lesson
./lesson
```

On Windows, run the result as `lesson.exe`. Change the source path and output name to compile another lesson.

Each source file ends with a practice prompt. Try the task before comparing approaches with classmates.

## Archived practice programs

The folders below contain earlier standalone practice files added from a local archive. They are kept in their original topic folders and filenames; each source file can be compiled independently.

- Root-level files: basic input/output, arithmetic, conditionals, loops, and functions
- `Arrays/`: array declarations and initialization
- `Patterns/`: number, letter, and star-printing exercises
- `Recursion/`: recursive functions and base cases
- `SortingInC++/`: sorting practice
- `Strings/`: string input and manipulation

Compiled `.exe` files were not added; compile the `.cpp` source files with a C++ compiler.
