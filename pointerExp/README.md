# Pointer Explorer

## Description

An interactive C program designed to demonstrate pointers and memory addresses.

The program allows users to experiment with pointers, access variable values through dereferencing, and modify variables using pointers.

## Features

- Display variable memory addresses
- Display pointer addresses and stored values
- Modify variables through pointers
- Copy pointer addresses
- Copy values between variables using pointers
- Interactive menu

## Concepts Used

- Pointers (`*`)
- Address-of operator (`&`)
- Dereferencing
- Pointer assignment
- Memory addresses
- `printf()` and `scanf()`
- `switch` statements
- `while` loops

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    pointerExplorer.c -o pointerExplorer
```

## Run

```bash
./pointerExplorer
```

## Example

```text
========== POINTER EXPLORER ==========
x = 25
y = 36

1. Show pointer information
2. Change x through *p
3. Change y through *q
4. Copy pointer: r = p
5. Copy value: *p = *q
6. Exit

Choose an option: 5

*p = *q executed!
x = 36
y = 36
```

## Notes

- `&` obtains the address of a variable.
- `*` dereferences a pointer.
- `p = &x` makes pointer p point to x.
- `r = p` copies the address stored in p.
- `*p = *q` copies the value pointed to by q into the variable pointed to by p.

## Author

Personal C programming practice project.
