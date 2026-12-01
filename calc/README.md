# Calculator

A simple interactive calculator written in C. It allows users to perform basic arithmetic operations through a terminal menu.

## Features

- Addition (`+`)
- Subtraction (`-`)
- Multiplication (`*`)
- Division (`/`)
- Division-by-zero protection.
- Interactive menu.
- Supports floating-point numbers.

## Concepts Practiced

- Data types (`int`, `double`).
- Arithmetic operators.
- `switch` statements.
- `if/else` conditional statements.
- `do-while` loops.
- Input and output with `scanf()` and `printf()`.
- Basic input validation.

## Requirements

- GCC compiler
- Linux or another Unix-like operating system

## Compilation

```bash
gcc -Wall -Wextra -g calculator.c -o calculator
```

## Run

```bash
./calculator
```

## Menu

```text
========================
       CALCULATOR
========================
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Exit

Choose an operation:
```

## Example

```text
Choose an operation: 1
Enter first number: 15
Enter second number: 7
Result: 22.00
```

## Notes

- The calculator uses `double` to support decimal numbers.
- Results are displayed with two digits after the decimal point.
- Division by zero is prevented.
- The menu repeats until the user selects Exit.
