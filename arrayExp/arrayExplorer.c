#include <stdio.h>

#define ARRAY_SIZE 5

void show_array(int m[])
{
    printf("\n--- ARRAY ELEMENTS ---\n");

    for (int i = 0; i < ARRAY_SIZE; i++) {
        printf("m[%d] = %d\n", i, m[i]);
    }
}

void show_addresses(int m[])
{
    printf("\n--- MEMORY ADDRESSES ---\n");

    for (int i = 0; i < ARRAY_SIZE; i++) {
        printf("m[%d]: address = %p, value = %d\n",
               i, (void *)&m[i], m[i]);
    }
}

void show_pointer(int m[])
{
    int *p = m;

    printf("\n--- POINTER INFORMATION ---\n");

    printf("Address of first element: %p\n", (void *)m);
    printf("Pointer p:               %p\n", (void *)p);

    printf("\nAccess through pointer:\n");

    for (int i = 0; i < ARRAY_SIZE; i++) {
        printf("* (p + %d) = %d\n", i, *(p + i));
    }
}

int main(void)
{
    int m[ARRAY_SIZE] = {10, 20, 30, 40, 50};
    int *p = m;

    int choice;
    int index;
    int value;

    while (1) {
        printf("\n========== ARRAY EXPLORER ==========\n");

        printf("\n1. Show array elements\n");
        printf("2. Change an array element\n");
        printf("3. Show memory addresses\n");
        printf("4. Access elements through pointer\n");
        printf("5. Compare m[i] and *(m + i)\n");
        printf("6. Show array size\n");
        printf("7. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                show_array(m);
                break;

            case 2:
                printf("Enter element index (0-4): ");

                if (scanf("%d", &index) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (index < 0 || index >= ARRAY_SIZE) {
                    printf("Invalid index!\n");
                    break;
                }

                printf("Enter new value: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                m[index] = value;

                printf("Element changed!\n");
                break;

            case 3:
                show_addresses(m);
                break;

            case 4:
                show_pointer(m);
                break;

            case 5:
                printf("\n--- COMPARISON ---\n");

                for (int i = 0; i < ARRAY_SIZE; i++) {
                    printf("m[%d] = %d | *(m + %d) = %d\n",
                           i, m[i], i, *(m + i));
                }

                break;

            case 6:
                printf("\nArray size: %zu bytes\n", sizeof(m));
                printf("Element size: %zu bytes\n", sizeof(m[0]));
                printf("Number of elements: %zu\n",
                       sizeof(m) / sizeof(m[0]));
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

