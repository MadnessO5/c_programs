# Character Counter

## Description

A simple C program that reads text character by character, prints it back, and counts the total number of characters and lines.

## Features

- Reads input using `getchar()`.
- Outputs characters using `putchar()`.
- Detects the end of input using `EOF`.
- Counts characters and lines.
- Supports multiple lines of text.

## Concepts Used

- Character input and output.
- `getchar()` and `putchar()`.
- `EOF` (End Of File).
- `while` loops.
- Conditional statements.
- Counters and variables.

## Requirements

- GCC compiler.
- C11 support.
- Linux, macOS, or another system with a C compiler.

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    characterCounter.c -o characterCounter
```

## Run

```bash
./characterCounter
```

Press `Ctrl+D` on Linux to finish entering text.

## Example

Input:
```text
Hello
World
```

Output:
```text
Hello
World

========== RESULTS ==========
Characters: 12
Lines: 2
```

## Notes

The program uses `int` for the character variable because `getchar()` must be able to return the special value `EOF`.
