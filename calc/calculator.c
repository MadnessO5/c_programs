#include <stdio.h>

int main()
{
    double first, second;
    int choice;

    do {
        printf("\n========================\n");
        printf("       CALCULATOR\n");
        printf("========================\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");

        printf("\nChoose an operation: ");

        if (scanf("%d", &choice) != 1) {
            printf("Error: invalid input.\n");
            return 1;
        }

        if (choice >= 1 && choice <= 4) {
            printf("Enter first number: ");

            if (scanf("%lf", &first) != 1) {
                printf("Error: invalid number.\n");
                return 1;
            }

            printf("Enter second number: ");

            if (scanf("%lf", &second) != 1) {
                printf("Error: invalid number.\n");
                return 1;
            }
        }

        switch (choice) {
            case 1:
                printf("Result: %.2lf\n", first + second);
                break;

            case 2:
                printf("Result: %.2lf\n", first - second);
                break;

            case 3:
                printf("Result: %.2lf\n", first * second);
                break;

            case 4:
                if (second == 0) {
                    printf("Error: division by zero.\n");
                }
                else {
                    printf("Result: %.2lf\n", first / second);
                }
                break;

            case 5:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid option.\n");
        }

    } while (choice != 5);

    return 0;
}

