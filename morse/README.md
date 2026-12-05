# Morse Translator

## Description

Morse Translator is an interactive command-line program written in C. It converts English text into Morse code using dots and dashes.

## Features

- Converts English letters (A–Z) into Morse code
- Converts digits (0–9)
- Supports several punctuation marks
- Preserves word separation using `/`
- Interactive menu
- Allows multiple translations in one session

## Concepts Used

- Arrays
- Pointers
- Functions
- Enumerations (`enum`)
- `switch` statements
- `while` loops
- Character handling with `ctype.h`
- String processing
- Input handling with `scanf()` and `fgets()`

## Requirements

- GCC compiler
- Linux or another system with a C compiler
- Standard C library

## Compilation

Compile the program using:

```bash
gcc -Wall -Wextra -g morseTranslator.c -o morseTranslator
```

## Run

```bash
./morseTranslator
```

## Example

**Input:**
```text
HELLO WORLD
```

**Output:**
```text
.... . .-.. .-.. --- / .-- --- .-. .-.. -..
```

## Notes

Unsupported characters are represented by `?`.

The program currently supports translation from English text to Morse code.

## Author

Personal C programming practice project.
