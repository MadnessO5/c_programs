#include <stdio.h>

void show_argument(const char *name, int value)
{
    printf("Function %s called, value = %d\n", name, value);
}

int combine(int a, int b)
{
    return a + b;
}

void demo_comma(void)
{
    int number = 0;

    printf("\n--- Comma operator ---\n");

    number = (number += 5, number *= 2);

    printf("Result: %d\n", number);
    printf("The comma operator evaluates left to right.\n");
}

void demo_logical(void)
{
    int number = 10;

    printf("\n--- Logical operators ---\n");

    if (number > 5 && number < 20) {
        printf("Both conditions are true.\n");
    }

    if (number < 5 || number == 10) {
        printf("At least one condition is true.\n");
    }

    printf("The right side may not be evaluated.\n");
}

void demo_conditional(void)
{
    int number;

    printf("\nEnter an integer: ");

    if (scanf("%d", &number) != 1) {
        printf("Invalid input!\n");
        return;
    }

    int result = (number >= 0) ? number : -number;

    printf("Absolute value: %d\n", result);
}

void demo_function_arguments(void)
{
    printf("\n--- Function arguments ---\n");

    printf("Watch the order of these calls:\n");

    int result = combine(
        (show_argument("A", 10), 10),
        (show_argument("B", 20), 20)
    );

    printf("Result: %d\n", result);
    printf("The order of argument evaluation is unspecified.\n");
}

int main(void)
{
    int choice;

    while (1) {
        printf("\n========== SEQUENCE POINTS ==========\n");
        printf("1. Comma operator\n");
        printf("2. Logical operators && and ||\n");
        printf("3. Conditional operator ?: \n");
        printf("4. Function argument evaluation\n");
        printf("5. Exit\n");
        printf("=====================================\n");

        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                demo_comma();
                break;

            case 2:
                demo_logical();
                break;

            case 3:
                demo_conditional();
                break;

            case 4:
                demo_function_arguments();
                break;

            case 5:
                printf("Goodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }
}

