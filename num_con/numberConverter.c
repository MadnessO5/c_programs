
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int select_base(int choice)
{
    switch (choice) {
        case 1:
            return 2;

        case 2:
            return 8;

        case 3:
            return 10;

        case 4:
            return 16;

        default:
            return 0;
    }
}

void print_binary(unsigned long long number)
{
    int started = 0;

    for (int i = 63; i >= 0; i--) {
        int bit = (number >> i) & 1ULL;

        if (bit) {
            started = 1;
        }

        if (started) {
            printf("%d", bit);
        }
    }

    if (!started) {
        printf("0");
    }

    printf("\n");
}

void convert_number(unsigned long long number, int target_base)
{
    printf("\n========== RESULT ==========\n");

    switch (target_base) {
        case 2:
            printf("Binary:      ");
            print_binary(number);
            break;

        case 8:
            printf("Octal:       %llo\n", number);
            break;

        case 10:
            printf("Decimal:     %llu\n", number);
            break;

        case 16:
            printf("Hexadecimal: %llX\n", number);
            break;
    }
}

int main()
{
    int source_choice;
    int target_choice;
    int source_base;
    int target_base;

    char input[128];
    char *end;
    unsigned long long number;

    while (1) {
        printf("\n============================\n");
        printf("      NUMBER CONVERTER\n");
        printf("============================\n");
        printf("1. Binary      (base 2)\n");
        printf("2. Octal       (base 8)\n");
        printf("3. Decimal     (base 10)\n");
        printf("4. Hexadecimal (base 16)\n");
        printf("5. Exit\n");

        printf("\nSelect source system: ");

        if (scanf("%d", &source_choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (source_choice == 5) {
            printf("Goodbye!\n");
            break;
        }

        source_base = select_base(source_choice);

        if (source_base == 0) {
            printf("Invalid source system.\n");
            continue;
        }

        printf("\nSelect target system: ");

        if (scanf("%d", &target_choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        target_base = select_base(target_choice);

        if (target_base == 0) {
            printf("Invalid target system.\n");
            continue;
        }

        printf("\nEnter your number: ");

        if (scanf("%127s", input) != 1) {
            printf("Input error.\n");
            return 1;
        }

        if (input[0] == '-') {
            printf("Negative numbers are not supported.\n");
            continue;
        }

        errno = 0;
        number = strtoull(input, &end, source_base);

        if (end == input || *end != '\0' || errno == ERANGE) {
            printf("Invalid number for base %d.\n", source_base);
            continue;
        }

        printf("\nSource: base %d\n", source_base);
        printf("Target: base %d\n", target_base);

        convert_number(number, target_base);
    }

    return 0;
}

