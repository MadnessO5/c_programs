# Line Counter

## Description

A simple C program that reads input character by character and counts the number of characters in each line.

## Features

- Reads input using `getchar()`.
- Counts characters in each line.
- Prints the count when a newline is encountered.
- Stops reading when `EOF` is reached.

## Requirements

- GCC compiler
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g lineCounter.c -o lineCounter
```

## Run

```bash
./lineCounter
```

Press `Ctrl+D` on Linux to send EOF.
