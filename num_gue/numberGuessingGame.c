#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>
#include <errno.h>

#define MAX_RANGE 1000000

enum GameStatus {
    PLAYING,
    WON
};

/* Read and validate an integer. */
int read_number(const char *message, int *number)
{
    char input[100];
    char *end;
    long value;

    printf("%s", message);

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return -1;
    }

    /* Detect input that is too long. */
    size_t length = 0;

    while (input[length] != '\0') {
        length++;
    }

    if (length > 0 && input[length - 1] != '\n' && !feof(stdin)) {
        int c;

        while ((c = getchar()) != '\n' && c != EOF) {
            /* Discard remaining input. */
        }

        printf("Input is too long!\n");
        return 0;
    }

    errno = 0;
    value = strtol(input, &end, 10);

    if (end == input || errno == ERANGE ||
        value < INT_MIN || value > INT_MAX) {
        printf("Invalid number!\n");
        return 0;
    }

    /* Allow spaces after the number. */
    while (*end == ' ' || *end == '\t' ||
           *end == '\n' || *end == '\r') {
        end++;
    }

    if (*end != '\0') {
        printf("Invalid input! Enter an integer.\n");
        return 0;
    }

    *number = (int)value;
    return 1;
}

/* Run one game. */
void play_game(void)
{
    int min_number;
    int max_number;
    int guess;
    int attempts = 0;
    int secret_number;
    int result;

    enum GameStatus status = PLAYING;

    printf("\n========== NEW GAME ==========\n");

    result = read_number("Enter minimum number: ", &min_number);

    if (result != 1) {
        return;
    }

    result = read_number("Enter maximum number: ", &max_number);

    if (result != 1) {
        return;
    }

    if (min_number >= max_number) {
        printf("Invalid range! Minimum must be smaller.\n");
        return;
    }

    long long range =
        (long long)max_number - min_number + 1;

    if (range > MAX_RANGE) {
        printf("Range is too large! Maximum range: %d.\n",
               MAX_RANGE);
        return;
    }

    secret_number = min_number + rand() % (int)range;

    printf("\nI have selected a number!\n");
    printf("Try to guess it!\n");

    while (status == PLAYING) {
        result = read_number("\nYour guess: ", &guess);

        if (result == -1) {
            printf("\nInput ended. Returning to menu.\n");
            return;
        }

        if (result == 0) {
            continue;
        }

        if (guess < min_number || guess > max_number) {
            printf("Your number is outside the range!\n");
            continue;
        }

        attempts++;

        if (guess < secret_number) {
            printf("Too low! Try a bigger number.\n");
        }
        else if (guess > secret_number) {
            printf("Too high! Try a smaller number.\n");
        }
        else {
            status = WON;
        }
    }

    printf("\n================================\n");
    printf("             YOU WON!\n");
    printf("================================\n");
    printf("Secret number: %d\n", secret_number);
    printf("Attempts: %d\n", attempts);
}

/* Main program. */
int main(void)
{
    int choice;
    int result;

    srand((unsigned int)time(NULL));

    printf("================================\n");
    printf("      NUMBER GUESSING GAME\n");
    printf("================================\n");

    while (1) {
        printf("\n1. Start new game\n");
        printf("2. Exit\n");

        result = read_number("Choose an option: ", &choice);

        if (result == -1) {
            printf("\nGoodbye!\n");
            break;
        }

        if (result == 0) {
            continue;
        }

        switch (choice) {
            case 1:
                play_game();
                break;

            case 2:
                printf("\nThanks for playing!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

