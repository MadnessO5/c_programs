# Output Parameters

## Description

An interactive C program demonstrating how functions can modify variables using pointers.

The program explores output parameters, pointer dereferencing, and passing variable addresses to functions.

## Features

- Swap two variable values using pointers
- Enter new values
- Calculate the sum and product of two numbers
- Return multiple results through output parameters
- Reset variable values
- Interactive menu

## Concepts Used

- Pointers (`*`)
- Address-of operator (`&`)
- Dereferencing
- Function parameters
- Output parameters
- Pass-by-value
- `void` functions
- `scanf()` and `printf()`
- `switch` statements
- `while` loops

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    outputParameters.c -o outputParameters
```

## Run

```bash
./outputParameters
```

## Example

```text
======= OUTPUT PARAMETERS =======
x = 10
y = 20

1. Swap x and y
2. Enter new values
3. Calculate sum and product
4. Reset values
5. Exit

Choose an option: 3

Sum = 30
Product = 200
```

## Notes

- Functions in C receive arguments by value.
- Pointers allow functions to access and modify original variables.
- The `&` operator obtains a variable's address.
- The `*` operator dereferences a pointer.
- Output parameters can be used to return multiple results from a function.
- The `swap()` function exchanges two values without returning a result.

## Author

Personal C programming practice project.
