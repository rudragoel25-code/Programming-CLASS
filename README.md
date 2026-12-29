# C Programming Class

Small, standalone examples for learning C. Each program has its own `main` function and can be compiled separately with GCC or Clang.

## Lessons

| Lesson | Topics |
|---|---|
| [01: Input and variables](lessons/01-input-and-variables.c) | `scanf`, variables, formatted output, basic validation |
| [02: Branching](lessons/02-branching.c) | `if` / `else if` / `else`, ranges |
| [03: Loops](lessons/03-loops.c) | `for`, counters, running totals, averages |
| [04: Functions](lessons/04-functions.c) | parameters, return values, reusable calculations |
| [05: Arrays](lessons/05-arrays.c) | fixed-size arrays, traversal, simple statistics |

## Compile and run

From the repository root, compile one lesson at a time:

```sh
gcc -std=c11 -Wall -Wextra -pedantic lessons/01-input-and-variables.c -o lesson
./lesson
```

On Windows, run the resulting program with `lesson.exe`. Change the source path and output name to work with another lesson.

Each source file ends with a small practice prompt. Try the task before comparing approaches with classmates.
