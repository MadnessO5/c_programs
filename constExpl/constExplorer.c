#include <stdio.h>

void show_value(const int *ptr)
{
    printf("Value: %d\n", *ptr);
    printf("This function cannot modify the value through ptr.\n");
}

int main(void)
{
    const int fixed_value = 100;
    int mutable_value = 50;

    const int *p = &fixed_value;
    int * const q = &mutable_value;

    int choice;

    while (1) {
        printf("\n========== CONST EXPLORER ==========\n");

        printf("fixed_value = %d\n", fixed_value);
        printf("mutable_value = %d\n", mutable_value);

        printf("\n1. Show const variable\n");
        printf("2. Change mutable variable through q\n");
        printf("3. Make p point to mutable_value\n");
        printf("4. Read value through p\n");
        printf("5. Pass value to a const function\n");
        printf("6. Show pointer information\n");
        printf("7. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("\nConst variable: %d\n", fixed_value);
                printf("Its value cannot be changed directly.\n");
                break;

            case 2:
                printf("\nEnter new value: ");

                if (scanf("%d", q) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                printf("mutable_value changed through q!\n");
                break;

            case 3:
                p = &mutable_value;

                printf("\np now points to mutable_value.\n");
                break;

            case 4:
                printf("\n*p = %d\n", *p);
                break;

            case 5:
                printf("\nPassing fixed_value:\n");
                show_value(&fixed_value);

                printf("\nPassing mutable_value:\n");
                show_value(&mutable_value);
                break;

            case 6:
                printf("\n--- POINTER INFORMATION ---\n");

                printf("p = %p\n", (void *)p);
                printf("*p = %d\n", *p);

                printf("\nq = %p\n", (void *)q);
                printf("*q = %d\n", *q);

                printf("\nAddress of p: %p\n", (void *)&p);
                printf("Address of q: %p\n", (void *)&q);
                break;

            case 7:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

