# String Toolkit

An interactive C program for exploring strings, character arrays, pointers, string literals, and command-line arguments.

## Features

1. **Enter and Inspect a String**
   - Enter text from the keyboard.
   - Display its length.
   - Display every character, its index, and its ASCII code.
   - Show the null terminator (`'\0'`).

2. **Modify a Character Array**
   - Change the first character of an array.
   - Observe how the string changes.
   - Display the array size using `sizeof`.

3. **Inspect a String Literal**
   - Display a string literal.
   - Examine its length.
   - Display the pointer size.
   - Access individual characters.

4. **Command-Line Arguments**
   - Display the number of arguments (`argc`).
   - Display every argument stored in `argv`.

## Concepts Practiced

- Character arrays (`char[]`)
- String literals
- Null terminator (`'\0'`)
- Pointers (`const char *`)
- Pointer dereferencing (`*`)
- Array indexing
- `sizeof` operator
- `argc` and `argv`
- Functions and parameters
- `fgets()` and `sscanf()`
- `switch` statements and loops

## Requirements

- GCC compiler
- C11-compatible compiler
- Linux, macOS, or another system with a C development environment

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    stringToolkit.c -o stringToolkit
```

## Running

```bash
./stringToolkit
```

To test command-line arguments:

```bash
./stringToolkit hello 123 programming
```

## Example

```text
========== STRING TOOLKIT ==========
1. Enter and inspect a string
2. Modify a character array
3. Inspect a string literal
4. Show command-line arguments
5. Exit
====================================
Choose an option: 1

Enter some text: Hello

String: Hello
Length: 5
str[0] = 'H' (ASCII: 72)
str[1] = 'e' (ASCII: 101)
str[2] = 'l' (ASCII: 108)
str[3] = 'l' (ASCII: 108)
str[4] = 'o' (ASCII: 111)
str[5] = '\0' (string terminator)
```

## Important Notes

- C strings are character arrays terminated by `'\0'`.
- `char str[]` creates a modifiable character array.
- `const char *ptr` can point to a string literal, which must not be modified.
- `sizeof(array)` gives the size of the entire array, while `sizeof(pointer)` gives the size of the pointer itself.
- `argc` stores the number of command-line arguments, and `argv` stores the arguments.

## Project Structure

```text
stringToolkit/
├── stringToolkit.c
└── README.md
```

## Purpose

This project reinforces the fundamentals of C strings and demonstrates how arrays, pointers, string literals, and command-line arguments work together.
