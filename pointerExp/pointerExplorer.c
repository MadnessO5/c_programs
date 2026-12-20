#include <stdio.h>

int main(void)
{
    int x = 25;
    int y = 36;

    int *p = &x;
    int *q = &y;

    int choice;
    int value;

    while (1) {
        printf("\n========== POINTER EXPLORER ==========\n");
        printf("x = %d\n", x);
        printf("y = %d\n", y);

        printf("\n1. Show pointer information\n");
        printf("2. Change x through *p\n");
        printf("3. Change y through *q\n");
        printf("4. Copy pointer: r = p\n");
        printf("5. Copy value: *p = *q\n");
        printf("6. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
            {
                printf("\n--- POINTER INFORMATION ---\n");

                printf("Address of x: %p\n", (void *)&x);
                printf("Address of y: %p\n", (void *)&y);

                printf("\np = %p\n", (void *)p);
                printf("*p = %d\n", *p);

                printf("\nq = %p\n", (void *)q);
                printf("*q = %d\n", *q);

                printf("\nAddress of pointer p: %p\n",
                       (void *)&p);

                break;
            }

            case 2:
                printf("Enter new value for x: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                *p = value;

                printf("x was changed through *p!\n");
                break;

            case 3:
                printf("Enter new value for y: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                *q = value;

                printf("y was changed through *q!\n");
                break;

            case 4:
            {
                int *r = p;

                printf("\nr = p\n");
                printf("r = %p\n", (void *)r);
                printf("*r = %d\n", *r);

                printf("r and p point to the same variable.\n");
                break;
            }

            case 5:
                *p = *q;

                printf("\n*p = *q executed!\n");
                printf("x = %d\n", x);
                printf("y = %d\n", y);
                break;

            case 6:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

