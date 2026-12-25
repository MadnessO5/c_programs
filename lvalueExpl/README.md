# Lvalue & Rvalue Explorer

## Description

An interactive C program demonstrating the difference between lvalue and rvalue expressions.

The program explores variables, pointers, arrays, memory addresses, and expressions that produce values.

## Features

- Display lvalue variables
- Modify variables through pointers
- Explore array elements
- Compare array indexing with pointer arithmetic
- Calculate rvalue expressions
- Display memory addresses
- Pass variable addresses to functions
- Interactive menu

## Concepts Used

- Lvalues and rvalues
- Pointers
- Dereferencing (`*`)
- Address-of operator (`&`)
- Arrays
- Array indexing
- Pointer arithmetic
- Functions and parameters
- `printf()` and `scanf()`
- `switch` statements
- `while` and `for` loops

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    lvalueExplorer.c -o lvalueExplorer
```

## Run

```bash
./lvalueExplorer
```

## Example

```text
========== LVALUE & RVALUE EXPLORER ==========
x = 10

1. Show lvalue: variable x
2. Change x through pointer
3. Show array elements as lvalues
4. Compare array indexing and pointer arithmetic
5. Calculate rvalue expressions
6. Show addresses
7. Pass value to a function
8. Exit

Choose an option: 5

--- RVALUE EXPRESSIONS ---
x = 10
x + 5 = 15
x * 2 = 20
x - 3 = 7

These calculations produce values.
Their results are rvalues.
```

## Notes

- An lvalue identifies an object in memory.
- An rvalue represents a value produced by an expression.
- Variables and array elements are common examples of lvalues.
- Arithmetic expressions such as `x + 5` are rvalues.
- Dereferencing a pointer (`*p`) produces an lvalue when it points to a valid object.
- `numbers[i]` is equivalent to `*(numbers + i)`.

## Author

Personal C programming practice project.
