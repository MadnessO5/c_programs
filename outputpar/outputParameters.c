#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void set_values(int *a, int *b)
{
    printf("Enter new value for x: ");

    if (scanf("%d", a) != 1) {
        printf("Invalid input!\n");
        return;
    }

    printf("Enter new value for y: ");

    if (scanf("%d", b) != 1) {
        printf("Invalid input!\n");
        return;
    }
}

void calculate(int a, int b, int *sum, int *product)
{
    *sum = a + b;
    *product = a * b;
}

int main(void)
{
    int x = 10;
    int y = 20;
    int sum;
    int product;
    int choice;

    while (1) {
        printf("\n======= OUTPUT PARAMETERS =======\n");
        printf("x = %d\n", x);
        printf("y = %d\n", y);

        printf("\n1. Swap x and y\n");
        printf("2. Enter new values\n");
        printf("3. Calculate sum and product\n");
        printf("4. Reset values\n");
        printf("5. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                swap(&x, &y);

                printf("\nValues swapped!\n");
                printf("x = %d\n", x);
                printf("y = %d\n", y);
                break;

            case 2:
                set_values(&x, &y);
                break;

            case 3:
                calculate(x, y, &sum, &product);

                printf("\nSum = %d\n", sum);
                printf("Product = %d\n", product);
                break;

            case 4:
                x = 10;
                y = 20;

                printf("\nValues reset!\n");
                break;

            case 5:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

