# Until Space

## Description

A simple C program that reads text character by character and prints characters until the first space in each line.

## Features

- Reads characters using `getchar()`.
- Prints characters using `putchar()`.
- Stops printing after the first space in each line.
- Starts printing again on the next line.
- Handles EOF.

## Requirements

- GCC compiler
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g untilSpace.c -o untilSpace
```

## Run

```bash
./untilSpace
```

Press `Ctrl+D` on Linux to send EOF.
