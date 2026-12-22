# Array Explorer

## Description

An interactive C program designed to demonstrate arrays, pointers, and pointer arithmetic.

The program allows users to explore array elements, modify their values, inspect memory addresses, and access elements through pointers.

## Features

- Display all array elements
- Modify individual array elements
- Display memory addresses
- Access array elements using pointers
- Compare array indexing with pointer arithmetic
- Display array size and element size
- Interactive menu

## Concepts Used

- Arrays
- Array indexing
- Pointers (`*`)
- Address-of operator (`&`)
- Pointer arithmetic
- Dereferencing
- `sizeof` operator
- Functions
- `for` and `while` loops
- `switch` statements
- Input validation

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    arrayExplorer.c -o arrayExplorer
```

## Run

```bash
./arrayExplorer
```

## Example

```text
========== ARRAY EXPLORER ==========

1. Show array elements
2. Change an array element
3. Show memory addresses
4. Access elements through pointer
5. Compare m[i] and *(m + i)
6. Show array size
7. Exit

Choose an option: 5

--- COMPARISON ---
m[0] = 10 | *(m + 0) = 10
m[1] = 20 | *(m + 1) = 20
m[2] = 30 | *(m + 2) = 30
m[3] = 40 | *(m + 3) = 40
m[4] = 50 | *(m + 4) = 50
```

## Notes

- Array indexing starts at zero.
- The array contains five integer elements.
- The array name usually represents the address of its first element in expressions.
- `m[i]` is equivalent to `*(m + i)`.
- Pointer arithmetic moves by the size of the pointed-to type.
- `sizeof(m)` returns the total size of the array when used in the scope where it is declared as an actual array.

## Author

Personal C programming practice project.
