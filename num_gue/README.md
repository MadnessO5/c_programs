# Number Guessing Game

## Description

A simple interactive number guessing game written in C.

The computer selects a random number within a range chosen by the user. The player must guess the secret number using hints from the program.

## Features

- Custom minimum and maximum values
- Random number generation
- Hints when the guess is too high or too low
- Attempt counter
- Input validation
- Interactive menu
- Option to start a new game or exit

## Concepts Used

- Variables and data types
- Enumerations (`enum`)
- Functions
- `while` loops
- `switch` statements
- Conditional statements (`if`, `else`)
- Random number generation (`rand`, `srand`)
- Input handling with `fgets` and `strtol`
- Integer limits and overflow checks

## Requirements

- GCC compiler
- Standard C library

## Compilation

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -g \
    numberGuessingGame.c -o numberGuessingGame
```

## Run

```bash
./numberGuessingGame
```

## Example

```text
================================
      NUMBER GUESSING GAME
================================

1. Start new game
2. Exit
Choose an option: 1

========== NEW GAME ==========
Enter minimum number: 1
Enter maximum number: 100

I have selected a number!
Try to guess it!

Your guess: 50
Too low! Try a bigger number.

Your guess: 75
Too high! Try a smaller number.

Your guess: 63
YOU WON!

Secret number: 63
Attempts: 3
```

## Notes

- The minimum number must be smaller than the maximum.
- The allowed range cannot exceed 1,000,000.
- Guesses outside the selected range do not count as attempts.
- The random number generator is initialized using the current time.

## Author

Personal C programming practice project.
