# Command Line Toolkit

An interactive command-line utility written in C. This project demonstrates how programs receive and process arguments directly from the terminal using `argc` and `argv`.

## Features

The program supports the following commands:

| Option | Description |
|---|---|
| `--help` | Display available commands |
| `--count` | Count command-line arguments |
| `--list` | Display all arguments |
| `--name` | Display the program name |
| `--join` | Join arguments into one line |
| `--sum` | Calculate the sum of numeric arguments |

## Concepts Practiced

- Command-line arguments
- `argc` and `argv`
- Pointers and pointer arrays
- Functions and parameters
- String comparison with `strcmp()`
- String-to-number conversion with `strtod()`
- Loops and conditional statements
- Processing user-provided arguments

## Requirements

- GCC compiler
- C11-compatible compiler
- Linux, macOS, or another system with a C development environment

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    cmdArgsToolkit.c -o cmdArgsToolkit
```

## Usage

```bash
./cmdArgsToolkit [option] [arguments]
```

## Examples

### Display Help

```bash
./cmdArgsToolkit --help
```

### Count Arguments

```bash
./cmdArgsToolkit --count hello world test
```

Output:

```text
Arguments entered: 3
```

### List Arguments

```bash
./cmdArgsToolkit --list apple banana orange
```

### Display Program Name

```bash
./cmdArgsToolkit --name
```

### Join Arguments

```bash
./cmdArgsToolkit --join Hello my friend
```

Output:

```text
Joined text: Hello my friend
```

### Calculate Sum

```bash
./cmdArgsToolkit --sum 10 20 30 40
```

Output:

```text
Sum = 100.00
```

## Important Notes

- `argc` stores the total number of command-line arguments, including the program name.
- `argv` is an array of pointers to character strings.
- `argv[0]` contains the program name or invocation path.
- `argv[1]` contains the first user-provided argument.
- `argv[argc]` is always a null pointer.
- Arguments are initially received as strings, so numeric values must be converted before arithmetic operations.

## Project Structure

```text
cmdArgsToolkit/
├── cmdArgsToolkit.c
└── README.md
```

## Purpose

This project provides practical experience with command-line arguments in C and demonstrates how to build utilities that accept input directly from the terminal.
