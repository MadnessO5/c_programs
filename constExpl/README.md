# Const Explorer

## Description

An interactive C program demonstrating the `const` keyword and its use with variables and pointers.

The program explores how `const` prevents modifications to data and how it affects pointer behavior.

## Features

- Display constant and mutable variables
- Modify variables through pointers
- Change the address stored in a pointer to constant data
- Read values through pointers
- Pass constant data to functions
- Display pointer addresses and values
- Interactive menu

## Concepts Used

- `const` keyword
- Constant variables
- Pointers
- Pointer to constant data (`const int *`)
- Constant pointers (`int * const`)
- Dereferencing
- Address-of operator (`&`)
- Function parameters
- `scanf()` and `printf()`
- `switch` statements
- `while` loops

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    constExplorer.c -o constExplorer
```

## Run

```bash
./constExplorer
```

## Example

```text
========== CONST EXPLORER ==========
fixed_value = 100
mutable_value = 50

1. Show const variable
2. Change mutable variable through q
3. Make p point to mutable_value
4. Read value through p
5. Pass value to a const function
6. Show pointer information
7. Exit

Choose an option: 3

p now points to mutable_value.
```

## Notes

- `const int *p` means the data cannot be modified through the pointer, but the pointer itself can be changed.
- `int * const p` means the pointer cannot be redirected, but the pointed-to data can be modified.
- `const int * const p` prevents changing both the pointer and the data through it.
- `const` helps protect data from accidental modification.
- A `const` pointer parameter communicates that a function will not modify the pointed-to object through that parameter.

## Author

Personal C programming practice project.
