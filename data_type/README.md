# Data Type Explorer

A simple interactive C program for exploring fundamental data types, their sizes, and value limits.

## Features

- Display the sizes of fundamental C data types.
- Show minimum and maximum values of integer types.
- Show maximum and minimum positive normalized values of floating-point types.
- Interactive menu with three information sections.

## Concepts Practiced

- C data types (`char`, `short`, `int`, `long`, `float`, `double`).
- The `sizeof` operator.
- The `size_t` type and `%zu` format specifier.
- Standard library headers (`stdio.h`, `limits.h`, `float.h`).
- Functions.
- `switch` statements.
- `do-while` loops.
- Input and output with `scanf()` and `printf()`.

## Requirements

- GCC compiler
- Linux or another Unix-like operating system

## Compilation

```bash
gcc -Wall -Wextra -g dataTypeExplorer.c -o dataTypeExplorer
```

## Run

```bash
./dataTypeExplorer
```

## Menu

```text
========================
     DATA EXPLORER
========================
1. Show data type sizes
2. Show integer limits
3. Show floating-point limits
4. Exit

Choose an option:
```

## Used Headers

- `stdio.h` — input and output functions.
- `limits.h` — integer type limits.
- `float.h` — floating-point type limits.

## Notes

The sizes and limits of data types may vary depending on the compiler, architecture, and system.

`FLT_MIN`, `DBL_MIN`, and `LDBL_MIN` represent the smallest positive normalized values, not the most negative values.
