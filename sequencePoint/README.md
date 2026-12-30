# Sequence Points

An interactive C program that demonstrates sequence points and evaluation order in the C programming language.

## Features

- Demonstrates the comma operator.
- Explores logical operators (`&&` and `||`).
- Demonstrates the conditional operator (`?:`).
- Shows function argument evaluation order.
- Interactive menu for selecting examples.

## Concepts

- Sequence points
- Expression evaluation
- Side effects
- Logical operators
- Conditional operator
- Function arguments
- `switch` statements
- Functions

## Requirements

- GCC compiler
- C11-compatible compiler
- Linux, macOS, or another system with a C compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    sequencePoints.c -o sequencePoints
```

## Running

```bash
./sequencePoints
```

## Example

```text
========== SEQUENCE POINTS ==========
1. Comma operator
2. Logical operators && and ||
3. Conditional operator ?:
4. Function argument evaluation
5. Exit
=====================================
Choose an option:
```

## Notes

- The comma operator evaluates its left operand before its right operand.
- Logical operators use short-circuit evaluation.
- The conditional operator evaluates only the selected branch.
- Function arguments are evaluated before the function is called, but their evaluation order is unspecified.
- Avoid modifying the same variable multiple times in an expression without a guaranteed evaluation order, as this can cause undefined behavior.

## Author

Personal C programming practice project.
