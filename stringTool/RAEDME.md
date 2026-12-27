# String Toolkit

## Description

An interactive C program for exploring and manipulating strings.

The program demonstrates how C strings work, including null terminators, pointers, string length calculation, copying, character counting, reversing, and comparison.

## Features

- Enter and store a string
- Calculate string length using pointer arithmetic
- Copy strings using pointers
- Count occurrences of a character
- Reverse a string
- Display characters and their indexes
- Compare two strings
- Interactive menu

## Concepts Used

- Character arrays
- Null terminator (`'\0'`)
- Pointers
- Pointer arithmetic
- String traversal
- String copying
- Functions
- `const` pointers
- `fgets()`
- `strlen()`
- `strcmp()`
- `while` and `for` loops
- `switch` statements

## Requirements

- GCC compiler
- Standard C library
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    stringToolkit.c -o stringToolkit
```

## Run

```bash
./stringToolkit
```

## Example

```text
========== STRING TOOLKIT ==========
Current string: ""
String length: 0

1. Enter a new string
2. Calculate string length
3. Copy string
4. Count a character
5. Reverse string
6. Show characters and indexes
7. Compare with another string
8. Exit

Choose an option: 1

Enter text: Hello World
String saved!
```

## Notes

- C strings are character arrays terminated by `'\0'`.
- The string length does not include the null terminator.
- `string_length()` demonstrates pointer arithmetic.
- `string_copy()` copies characters and appends a null terminator.
- The destination array must have enough space for the copied string.
- The program is designed primarily for ASCII text. UTF-8 characters, such as Cyrillic letters, may occupy multiple bytes.

## Author

Personal C programming practice project.
