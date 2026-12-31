# String Pattern Matching

A C program that checks whether a text string matches a pattern using recursive functions.

## Features

- Matches text against a pattern.
- Supports the `*` wildcard.
- Supports the `?` wildcard.
- Uses recursive matching.
- Reads text and patterns from standard input.

## Wildcards

| Symbol | Meaning |
|---|---|
| `*` | Matches zero or more characters. |
| `?` | Matches exactly one character. |

## Concepts

- Recursion
- Character arrays
- Pointers
- String manipulation
- Function declarations
- `switch` statements
- `fgets()`
- `strcspn()`

## Requirements

- GCC compiler
- C11-compatible compiler

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic match.c -o match
```

## Running

```bash
./match
```

## Example

```text
Enter text: Abrakadabra
Enter pattern: Abra*
Match found!
```

Another example:

```text
Enter text: Hello
Enter pattern: H?llo
Match found!
```

## Notes

- Matching is case-sensitive.
- The entire input string must match the pattern.
- `*` can match an empty sequence of characters.
- `?` matches exactly one character.
- Input buffers have a maximum capacity of 255 characters plus the terminating null character.

## Author

Personal C programming practice project.
