#include <stdio.h>
#include <stdlib.h>

#define MAX_ELEMENTS 1000000

int main(void)
{
    int *numbers = NULL;
    size_t count = 0;
    size_t index;
    int choice;
    int value;

    while (1) {
        printf("\n======= DYNAMIC MEMORY EXPLORER =======\n");

        if (numbers == NULL) {
            printf("Memory status: NOT ALLOCATED\n");
        }
        else {
            printf("Memory status: ALLOCATED\n");
            printf("Elements: %zu\n", count);
        }

        printf("\n1. Allocate memory\n");
        printf("2. Fill array\n");
        printf("3. Show array\n");
        printf("4. Change an element\n");
        printf("5. Show memory addresses\n");
        printf("6. Free memory\n");
        printf("7. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            break;
        }

        switch (choice) {
            case 1:
                if (numbers != NULL) {
                    printf("Memory is already allocated!\n");
                    break;
                }

                printf("Enter number of elements: ");

                if (scanf("%zu", &count) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (count == 0 || count > MAX_ELEMENTS) {
                    printf("Invalid array size!\n");
                    count = 0;
                    break;
                }

                numbers = malloc(count * sizeof(*numbers));

                if (numbers == NULL) {
                    printf("Memory allocation failed!\n");
                    count = 0;
                    break;
                }

                printf("Memory successfully allocated!\n");
                printf("Allocated bytes: %zu\n",
                       count * sizeof(*numbers));
                break;

            case 2:
                if (numbers == NULL) {
                    printf("Allocate memory first!\n");
                    break;
                }

                for (index = 0; index < count; index++) {
                    printf("Enter element [%zu]: ", index);

                    if (scanf("%d", &numbers[index]) != 1) {
                        printf("Invalid input!\n");
                        return 1;
                    }
                }

                printf("Array filled successfully!\n");
                break;

            case 3:
                if (numbers == NULL) {
                    printf("Allocate memory first!\n");
                    break;
                }

                printf("\n--- ARRAY ELEMENTS ---\n");

                for (index = 0; index < count; index++) {
                    printf("numbers[%zu] = %d\n",
                           index, numbers[index]);
                }

                break;

            case 4:
                if (numbers == NULL) {
                    printf("Allocate memory first!\n");
                    break;
                }

                printf("Enter element index: ");

                if (scanf("%zu", &index) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (index >= count) {
                    printf("Invalid index!\n");
                    break;
                }

                printf("Enter new value: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                *(numbers + index) = value;

                printf("Element successfully changed!\n");
                break;

            case 5:
                if (numbers == NULL) {
                    printf("Allocate memory first!\n");
                    break;
                }

                printf("\n--- MEMORY ADDRESSES ---\n");

                for (index = 0; index < count; index++) {
                    printf("Element %zu: %p\n",
                           index, (void *)&numbers[index]);
                }

                break;

            case 6:
                if (numbers == NULL) {
                    printf("No memory to free!\n");
                    break;
                }

                free(numbers);

                numbers = NULL;
                count = 0;

                printf("Memory successfully freed!\n");
                break;

            case 7:
                free(numbers);

                printf("\nMemory released. Goodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    free(numbers);
    return 1;
}

