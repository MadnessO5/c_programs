#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <string.h>
#include <stdlib.h>

int read_binary(uint32_t *number)
{
    char input[128];
    uint32_t value = 0;
    int i = 0;

    printf("Enter a binary number: ");

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 0;
    }

    input[strcspn(input, "\n")] = '\0';

    if (input[0] == '\0') {
        return 0;
    }

    while (input[i] != '\0') {
        if (input[i] != '0' && input[i] != '1') {
            return 0;
        }

        if (value > (UINT32_MAX - (input[i] - '0')) / 2) {
            return 0;
        }

        value = value * 2 + (input[i] - '0');
        i++;
    }

    *number = value;
    return 1;
}

void print_binary(uint32_t number)
{
    int i;

    for (i = 31; i >= 0; i--) {
        printf("%u", (number >> i) & 1u);

        if (i % 4 == 0 && i != 0) {
            printf(" ");
        }
    }

    printf("\n");
}

void print_result(uint32_t result)
{
    printf("\n=== RESULT ===\n");
    printf("Binary:  ");
    print_binary(result);
    printf("Decimal: %" PRIu32 "\n", result);
}

int main()
{
    uint32_t first, second, result;
    int choice;
    unsigned int shift;
    char input[128];

    do {
        printf("\n========================\n");
        printf("   BINARY CALCULATOR\n");
        printf("========================\n");
        printf("1. AND  (&)\n");
        printf("2. OR   (|)\n");
        printf("3. XOR  (^)\n");
        printf("4. NOT  (~)\n");
        printf("5. Left shift  (<<)\n");
        printf("6. Right shift (>>)\n");
        printf("7. Exit\n");

        printf("\nChoose an operation: ");

        if (fgets(input, sizeof(input), stdin) == NULL) {
            return 1;
        }

        if (sscanf(input, "%d", &choice) != 1) {
            printf("Invalid input.\n");
            continue;
        }

        if (choice == 7) {
            printf("Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 6) {
            printf("Invalid option.\n");
            continue;
        }

        if (!read_binary(&first)) {
            printf("Error: enter a valid 32-bit binary number.\n");
            continue;
        }

        switch (choice) {
            case 1:
                if (!read_binary(&second)) {
                    printf("Invalid binary number.\n");
                    continue;
                }
                result = first & second;
                print_result(result);
                break;

            case 2:
                if (!read_binary(&second)) {
                    printf("Invalid binary number.\n");
                    continue;
                }
                result = first | second;
                print_result(result);
                break;

            case 3:
                if (!read_binary(&second)) {
                    printf("Invalid binary number.\n");
                    continue;
                }
                result = first ^ second;
                print_result(result);
                break;

            case 4:
                result = ~first;
                print_result(result);
                break;

            case 5:
            case 6:
                printf("Enter shift amount (0-31): ");

                if (fgets(input, sizeof(input), stdin) == NULL ||
                    sscanf(input, "%u", &shift) != 1 || shift > 31) {
                    printf("Invalid shift amount.\n");
                    continue;
                }

                if (choice == 5) {
                    result = first << shift;
                }
                else {
                    result = first >> shift;
                }

                print_result(result);
                break;
        }

    } while (1);

    return 0;
}

