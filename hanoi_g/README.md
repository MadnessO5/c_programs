# Hanoi Towers

A C implementation of the classic Tower of Hanoi puzzle using recursion.

## Features

- Solves the Tower of Hanoi puzzle.
- Uses a recursive algorithm.
- Accepts the number of disks as a command-line argument.
- Prints every disk movement.

## Concepts

- Recursion
- Functions
- Command-line arguments (`argc`, `argv`)
- Conditional statements
- Standard input/output

## Requirements

- GCC compiler
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic hanoi.c -o hanoi
```

## Running

```bash
./hanoi 3
```

Replace `3` with the desired number of disks (1–20).

## Example

```text
1: 1 -> 3
2: 1 -> 2
1: 3 -> 2
3: 1 -> 3
1: 2 -> 1
2: 2 -> 3
1: 1 -> 3
```

## Notes

- The program uses three rods: source, target, and intermediate.
- The recursive algorithm moves smaller stacks before moving larger disks.
- The number of moves is \(2^n - 1\).
- The maximum disk count is limited to 20.

## Author

Personal C programming practice project.
