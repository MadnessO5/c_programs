# Math Toolkit

## Description

Math Toolkit is an interactive command-line program written in C. It provides several mathematical operations through a simple menu.

## Features

- Calculate powers of numbers
- Calculate square roots
- Calculate percentages
- Find the Greatest Common Divisor (GCD)
- Find the Least Common Multiple (LCM)
- Interactive menu
- Input validation for mathematical operations

## Concepts Used

- Functions
- Enumerations (`enum`)
- `switch` statements
- `do-while` loops
- Mathematical algorithms
- `math.h` library
- User input with `scanf()`

## Requirements

- GCC compiler
- Linux or another system with a C compiler
- Standard C library
- Math library (`libm`)

## Compilation

Compile the program using:

```bash
gcc -Wall -Wextra -g mathToolkit.c -o mathToolkit -lm
```

## Run

```bash
./mathToolkit
```

## Notes

The `-lm` option links the mathematical library required by `pow()` and `sqrt()`.

## Author

Personal C programming practice project.
