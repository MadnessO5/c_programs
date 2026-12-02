# Binary Bitwise Calculator

An interactive command-line calculator written in C for working with binary numbers and performing bitwise operations.

## Features

- Accepts binary numbers as input.
- Performs bitwise AND (`&`).
- Performs bitwise OR (`|`).
- Performs bitwise XOR (`^`).
- Performs bitwise NOT (`~`).
- Performs left shift (`<<`).
- Performs right shift (`>>`).
- Displays results in binary and decimal formats.
- Validates binary input.
- Supports unsigned 32-bit integers.

## Concepts Practiced

- Binary number representation.
- Bitwise operators.
- Integer types (`uint32_t`).
- Bit shifting.
- Functions.
- Pointers.
- Arrays and strings.
- Input validation with `fgets()`.
- String processing with `strcspn()`.
- Conditional statements.
- `switch` statements.
- Loops.
- Standard library headers.

## Requirements

- GCC compiler
- Linux or another Unix-like operating system

## Compilation

```bash
gcc -Wall -Wextra -g binaryCalculator.c -o binaryCalculator
```

## Run

```bash
./binaryCalculator
```

## Menu

```text
========================
   BINARY CALCULATOR
========================
1. AND  (&)
2. OR   (|)
3. XOR  (^)
4. NOT  (~)
5. Left shift  (<<)
6. Right shift (>>)
7. Exit

Choose an operation:
```

## Example

```text
Choose an operation: 1
Enter a binary number: 1010
Enter a binary number: 1100

=== RESULT ===
Binary:  0000 0000 0000 0000 0000 0000 0000 1000
Decimal: 8
```

## Notes

- The program uses `uint32_t` for unsigned 32-bit integers.
- Binary input can contain only `0` and `1`.
- Results are displayed using 32 bits.
- NOT (`~`) inverts all 32 bits, including leading zeros.
- Shift amounts must be between 0 and 31.
- The program uses `PRIu32` to print 32-bit unsigned integers portably.
