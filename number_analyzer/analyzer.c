#include <stdio.h>

int main()
{
    int number;

    printf("=== NUMBER ANALYZER ===\n");
    printf("Enter an integer: ");

    if (scanf("%d", &number) != 1) {
        printf("Error: invalid input.\n");
        return 1;
    }

    printf("\n=== RESULTS ===\n");

    printf("Number: %d\n", number);

    if (number > 0) {
        printf("Type: Positive\n");
    }
    else if (number < 0) {
        printf("Type: Negative\n");
    }
    else {
        printf("Type: Zero\n");
    }

    if (number % 2 == 0) {
        printf("Parity: Even\n");
    }
    else {
        printf("Parity: Odd\n");
    }

    printf("Square: %d\n", number * number);

    return 0;
}

