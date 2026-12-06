# Universal Number Converter

## Description

Universal Number Converter is an interactive command-line application written in C. It converts English text into different number systems, decodes numeric codes back into text, and converts values between binary, octal, decimal, and hexadecimal representations.

## Features

- Convert English text into binary (BIN).
- Convert English text into octal (OCT).
- Convert English text into decimal (DEC).
- Convert English text into hexadecimal (HEX).
- Decode numeric codes into English text.
- Convert numeric codes between different number systems.
- Save conversion results to text files.
- Validate numeric input.
- Interactive menu with multiple operations.

## Supported Number Systems

| System | Base | Example |
|---|---:|---|
| Binary | 2 | `01000001` |
| Octal | 8 | `101` |
| Decimal | 10 | `65` |
| Hexadecimal | 16 | `41` |

## Concepts Used

- Enumerations (`enum`)
- Functions
- Arrays and pointers
- String manipulation
- Character handling (`ctype.h`)
- Input validation
- `switch` statements
- Loops
- Number base conversion
- File handling (`fopen`, `fprintf`, `fclose`)
- Error handling (`errno`)

## Requirements

- GCC compiler
- Linux or another system with a C compiler
- Standard C library

## Compilation

Compile the program using:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    universalConverter.c -o universalConverter
```

## Run

```bash
./universalConverter
```

## Example

**Text to hexadecimal:**

Input:
```text
ABC
```

Output:
```text
41 42 43
```

**Binary to text:**

Input:
```text
01001000 01101001
```

Output:
```text
Hi
```

**Octal to decimal:**

Input:
```text
101 102 103
```

Output:
```text
65 66 67
```

## File Saving

After a successful conversion, the program allows the user to save the result to a text file.

Example filename:

```text
result.txt
```

## Limitations

- Supports printable ASCII characters (codes 32–126).
- Does not currently support Cyrillic or other Unicode characters.
- Numeric codes must be separated by spaces.
- Each text character is converted independently.

## Author

Personal C programming practice project.
