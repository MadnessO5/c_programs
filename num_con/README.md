# Number System Converter

An interactive command-line program written in C for converting numbers between different numeral systems.

## Features

- Convert Binary (base 2) to other systems.
- Convert Octal (base 8) to other systems.
- Convert Decimal (base 10) to other systems.
- Convert Hexadecimal (base 16) to other systems.
- Choose both the source and target number systems.
- Validate user input.
- Detect integer overflow.
- Support unsigned 64-bit integers.

## Supported Conversions

- Binary → Octal
- Binary → Decimal
- Binary → Hexadecimal
- Octal → Binary
- Octal → Decimal
- Octal → Hexadecimal
- Decimal → Binary
- Decimal → Octal
- Decimal → Hexadecimal
- Hexadecimal → Binary
- Hexadecimal → Octal
- Hexadecimal → Decimal

## Concepts Practiced

- Number systems and numeral bases.
- `switch` statements.
- Functions and return values.
- `unsigned long long` data type.
- String processing.
- `strtoull()` for number conversion.
- `printf()` format specifiers.
- Input validation.
- Error handling with `errno`.
- Loops and conditional statements.
- Pointers (`char *end`).

## Requirements

- GCC compiler
- Linux or another Unix-like operating system

## Compilation

```bash
gcc -Wall -Wextra -g numberConverter.c -o numberConverter
```

## Run

```bash
./numberConverter
```

## Menu

```text
============================
      NUMBER CONVERTER
============================
1. Binary      (base 2)
2. Octal       (base 8)
3. Decimal     (base 10)
4. Hexadecimal (base 16)
5. Exit
```

## Example

```text
Select source system: 1
Select target system: 4

Enter your number: 11111111

Source: base 2
Target: base 16

========== RESULT ==========
Hexadecimal: FF
```

## Notes

- The program uses `strtoull()` to parse numbers according to the selected source base.
- The target representation is selected using a `switch` statement.
- Negative numbers are not supported.
- The maximum supported value is `ULLONG_MAX` (typically 2^64 - 1).
- Invalid digits and integer overflow are detected.
