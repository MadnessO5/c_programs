# Number Analyzer

A simple interactive C program that analyzes an integer entered by the user.

## Features

- Reads an integer from standard input.
- Determines whether the number is positive, negative, or zero.
- Checks whether the number is even or odd.
- Calculates the square of the number.
- Handles invalid input.

## Concepts Practiced

- Variables and data types (`int`).
- Standard input and output (`scanf`, `printf`).
- Conditional statements (`if`, `else if`, `else`).
- Comparison operators (`>`, `<`, `==`).
- Modulo operator (`%`).
- Address-of operator (`&`).
- Basic arithmetic operations.

## Requirements

- GCC
- Linux or another Unix-like operating system

## Compilation

```bash
gcc -Wall -Wextra -g numberAnalyzer.c -o numberAnalyzer
```

## Run

```bash
./numberAnalyzer
```

## Example Output

```text
=== NUMBER ANALYZER ===
Enter an integer: -7

=== RESULTS ===
Number: -7
Type: Negative
Parity: Odd
Square: 49
```

## Error Handling

If the user enters something that is not a valid integer, the program displays an error message and exits.

## Future Improvements

- Check divisibility by other numbers.
- Calculate the cube.
- Display the absolute value.
- Support larger integers.
