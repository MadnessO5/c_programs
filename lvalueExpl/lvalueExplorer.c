#include <stdio.h>

#define ARRAY_SIZE 5

void show_value(const int *ptr)
{
    printf("Value: %d\n", *ptr);
}

int main(void)
{
    int x = 10;
    int numbers[ARRAY_SIZE] = {10, 20, 30, 40, 50};
    int *p = &x;
    int choice;
    int index;
    int value;

    while (1) {
        printf("\n========== LVALUE & RVALUE EXPLORER ==========\n");

        printf("x = %d\n", x);

        printf("\n1. Show lvalue: variable x\n");
        printf("2. Change x through pointer\n");
        printf("3. Show array elements as lvalues\n");
        printf("4. Compare array indexing and pointer arithmetic\n");
        printf("5. Calculate rvalue expressions\n");
        printf("6. Show addresses\n");
        printf("7. Pass value to a function\n");
        printf("8. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("\n--- LVALUE ---\n");
                printf("x = %d\n", x);
                printf("Address of x: %p\n", (void *)&x);

                printf("x is an lvalue because it identifies\n");
                printf("a specific object in memory.\n");
                break;

            case 2:
                printf("\nEnter a new value for x: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                *p = value;

                printf("*p = %d\n", *p);
                printf("x = %d\n", x);
                printf("The value of x was changed through p.\n");
                break;

            case 3:
                printf("\n--- ARRAY LVALUES ---\n");

                for (index = 0; index < ARRAY_SIZE; index++) {
                    printf("numbers[%d] = %d\n",
                           index, numbers[index]);
                }

                printf("\nEach array element is an lvalue.\n");
                break;

            case 4:
                printf("\n--- INDEXING AND POINTERS ---\n");

                for (index = 0; index < ARRAY_SIZE; index++) {
                    printf("numbers[%d] = %d\n",
                           index, numbers[index]);

                    printf("*(numbers + %d) = %d\n\n",
                           index, *(numbers + index));
                }

                printf("Both expressions access the same element.\n");
                break;

            case 5:
                printf("\n--- RVALUE EXPRESSIONS ---\n");

                printf("x = %d\n", x);
                printf("x + 5 = %d\n", x + 5);
                printf("x * 2 = %d\n", x * 2);
                printf("x - 3 = %d\n", x - 3);

                printf("\nThese calculations produce values.\n");
                printf("Their results are rvalues.\n");
                break;

            case 6:
                printf("\n--- MEMORY ADDRESSES ---\n");

                printf("Address of x: %p\n", (void *)&x);
                printf("Value of p:   %p\n", (void *)p);
                printf("Value of *p:  %d\n", *p);

                printf("\nAddress of numbers[0]: %p\n",
                       (void *)&numbers[0]);

                break;

            case 7:
                printf("\n--- FUNCTION PARAMETER ---\n");

                show_value(&x);

                printf("The function receives the address of x.\n");
                printf("It reads the value without changing it.\n");
                break;

            case 8:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

