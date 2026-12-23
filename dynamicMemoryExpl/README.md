# Dynamic Memory Explorer

## Description

An interactive C program demonstrating dynamic memory allocation and management.

The program allows users to allocate memory for a dynamic array, fill it with values, modify elements, inspect memory addresses, and release allocated memory.

## Features

- Dynamically allocate memory using `malloc()`
- Create arrays with a user-defined size
- Fill and display array elements
- Modify individual elements
- Display memory addresses
- Release allocated memory using `free()`
- Check whether memory allocation was successful
- Interactive menu

## Concepts Used

- Dynamic memory allocation
- `malloc()` and `free()`
- Pointers
- `NULL` pointers
- Arrays
- Pointer arithmetic
- `sizeof` operator
- Functions from `stdlib.h`
- `while` loops
- `for` loops
- `switch` statements
- Input validation

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    dynamicMemoryExplorer.c -o dynamicMemoryExplorer
```

## Run

```bash
./dynamicMemoryExplorer
```

## Example

```text
======= DYNAMIC MEMORY EXPLORER =======
Memory status: NOT ALLOCATED

1. Allocate memory
2. Fill array
3. Show array
4. Change an element
5. Show memory addresses
6. Free memory
7. Exit

Choose an option: 1

Enter number of elements: 5
Memory successfully allocated!
Allocated bytes: 20

Choose an option: 6

Memory successfully freed!
```

## Notes

- `malloc()` allocates a requested amount of memory.
- `malloc()` returns `NULL` if allocation fails.
- `sizeof()` determines the size of a data type or object in bytes.
- `free()` releases previously allocated memory.
- Setting the pointer to `NULL` after freeing helps avoid accidentally using a dangling pointer.
- The program supports up to 1,000,000 elements.

## Author

Personal C programming practice project.
