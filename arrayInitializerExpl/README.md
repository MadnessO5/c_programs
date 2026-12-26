# Array Initializer Explorer

## Description

An interactive C program demonstrating array initialization and basic array operations.

The program explores how to initialize arrays with predefined values, determine their size automatically, access elements, modify values, and restore the original array.

## Features

- Initialize an array with predefined values
- Automatically determine the array size
- Display array elements and indexes
- Calculate the sum of array elements
- Search for a specific element
- Modify individual elements
- Display array memory information
- Restore the original array values
- Interactive menu

## Concepts Used

- Array initialization
- Array declarations
- Array indexing
- `sizeof` operator
- Calculating array length
- Array element assignment
- `for` and `while` loops
- `switch` statements
- Conditional statements
- `printf()` and `scanf()`

## Requirements

- GCC compiler
- Standard C library
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    arrayInitializerExplorer.c -o arrayInitializerExplorer
```

## Run

```bash
./arrayInitializerExplorer
```

## Example

```text
======= ARRAY INITIALIZER EXPLORER =======
Array size: 10 elements

1. Show initialized array
2. Show array indexes
3. Calculate sum of elements
4. Find an element
5. Change an element
6. Show array memory information
7. Reset array to initial values
8. Exit

Choose an option: 1

--- ARRAY ELEMENTS ---
2 3 5 7 11 13 17 19 21 23
```

## Notes

- Array initializers provide initial values when an array is declared.
- The compiler can determine the array size when it is omitted from the declaration.
- `sizeof(array) / sizeof(array[0])` calculates the number of elements in an actual array.
- Array initialization and assignment are different operations.
- Individual array elements can be modified after initialization.
- The program uses a predefined array of ten integers.

## Author

Personal C programming practice project.
