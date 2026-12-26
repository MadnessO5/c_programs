#include <stdio.h>

int main(void)
{
    int numbers[] = {
        2, 3, 5, 7, 11, 13, 17, 19, 21, 23
    };

    int choice;
    int index;
    int new_value;
    int sum;

    size_t count = sizeof(numbers) / sizeof(numbers[0]);

    while (1) {
        printf("\n======= ARRAY INITIALIZER EXPLORER =======\n");

        printf("Array size: %zu elements\n", count);

        printf("\n1. Show initialized array\n");
        printf("2. Show array indexes\n");
        printf("3. Calculate sum of elements\n");
        printf("4. Find an element\n");
        printf("5. Change an element\n");
        printf("6. Show array memory information\n");
        printf("7. Reset array to initial values\n");
        printf("8. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("\n--- ARRAY ELEMENTS ---\n");

                for (index = 0; index < (int)count; index++) {
                    printf("%d ", numbers[index]);
                }

                printf("\n");
                break;

            case 2:
                printf("\n--- ARRAY INDEXES ---\n");

                for (index = 0; index < (int)count; index++) {
                    printf("numbers[%d] = %d\n",
                           index, numbers[index]);
                }

                break;

            case 3:
                sum = 0;

                for (index = 0; index < (int)count; index++) {
                    sum += numbers[index];
                }

                printf("\nSum of elements: %d\n", sum);
                break;

            case 4:
                printf("\nEnter a number to find: ");

                if (scanf("%d", &new_value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                for (index = 0; index < (int)count; index++) {
                    if (numbers[index] == new_value) {
                        printf("Found at index %d!\n", index);
                        break;
                    }
                }

                if (index == (int)count) {
                    printf("Element not found.\n");
                }

                break;

            case 5:
                printf("\nEnter element index (0-%zu): ",
                       count - 1);

                if (scanf("%d", &index) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (index < 0 || index >= (int)count) {
                    printf("Invalid index!\n");
                    break;
                }

                printf("Enter new value: ");

                if (scanf("%d", &new_value) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                numbers[index] = new_value;

                printf("Element successfully changed!\n");
                break;

            case 6:
                printf("\n--- MEMORY INFORMATION ---\n");

                printf("Total array size: %zu bytes\n",
                       sizeof(numbers));

                printf("One element size: %zu bytes\n",
                       sizeof(numbers[0]));

                printf("Number of elements: %zu\n",
                       sizeof(numbers) / sizeof(numbers[0]));

                printf("First element address: %p\n",
                       (void *)&numbers[0]);

                break;

            case 7:
                {
                    int initial_values[] = {
                        2, 3, 5, 7, 11, 13, 17, 19, 21, 23
                    };

                    for (index = 0; index < (int)count; index++) {
                        numbers[index] = initial_values[index];
                    }

                    printf("\nArray restored to initial values!\n");
                }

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

