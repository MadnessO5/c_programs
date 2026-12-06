#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

#define MAX_INPUT 4096
#define MAX_OUTPUT 40000

enum NumberBase {
    BINARY = 2,
    OCTAL = 8,
    DECIMAL = 10,
    HEXADECIMAL = 16
};

enum MenuOption {
    TEXT_TO_CODE = 1,
    CODE_TO_TEXT,
    CONVERT_BASE,
    EXIT_PROGRAM
};

/* Read a line and detect input that is too long. */
int read_line(char *buffer, size_t size)
{
    if (fgets(buffer, size, stdin) == NULL) {
        return 0;
    }

    size_t length = strlen(buffer);

    if (length > 0 && buffer[length - 1] == '\n') {
        buffer[length - 1] = '\0';
        return 1;
    }

    if (!feof(stdin)) {
        int c;

        while ((c = getchar()) != '\n' && c != EOF) {
            /* Discard the rest of the line. */
        }

        printf("Input is too long!\n");
        return -1;
    }

    return 1;
}

/* Read an integer safely. */
int read_integer(const char *message, int *value)
{
    char input[100];
    char *end;
    long number;

    printf("%s", message);

    if (read_line(input, sizeof(input)) != 1) {
        return 0;
    }

    errno = 0;
    number = strtol(input, &end, 10);

    while (isspace((unsigned char)*end)) {
        end++;
    }

    if (end == input || *end != '\0' ||
        errno == ERANGE ||
        number < INT_MIN || number > INT_MAX) {
        printf("Invalid number!\n");
        return 0;
    }

    *value = (int)number;
    return 1;
}

/* Select a number system. */
int select_base(const char *message)
{
    int base;

    printf("\n%s\n", message);
    printf("2. Binary (BIN)\n");
    printf("8. Octal (OCT)\n");
    printf("10. Decimal (DEC)\n");
    printf("16. Hexadecimal (HEX)\n");

    if (!read_integer("Select base: ", &base)) {
        return 0;
    }

    if (base != BINARY && base != OCTAL &&
        base != DECIMAL && base != HEXADECIMAL) {
        printf("Unsupported number system!\n");
        return 0;
    }

    return base;
}

/* Append one number in the selected base. */
int append_number(char *output, size_t capacity,
                  unsigned long value, int base)
{
    char number[40];
    size_t length = strlen(output);
    int written;

    switch (base) {
        case BINARY:
            for (int i = 7; i >= 0; i--) {
                number[7 - i] =
                    (value & (1UL << i)) ? '1' : '0';
            }
            number[8] = '\0';
            break;

        case OCTAL:
            snprintf(number, sizeof(number), "%03lo", value);
            break;

        case DECIMAL:
            snprintf(number, sizeof(number), "%lu", value);
            break;

        case HEXADECIMAL:
            snprintf(number, sizeof(number), "%02lX", value);
            break;

        default:
            return 0;
    }

    written = snprintf(output + length, capacity - length,
                       "%s%s", length == 0 ? "" : " ", number);

    return written >= 0 && (size_t)written < capacity - length;
}

/* Convert English text into numeric codes. */
int encode_text(const char *input, int base,
                char *output, size_t capacity)
{
    output[0] = '\0';

    for (size_t i = 0; input[i] != '\0'; i++) {
        unsigned char character = (unsigned char)input[i];

        if (character < 32 || character > 126) {
            printf("Only printable ASCII characters are supported!\n");
            return 0;
        }

        if (!append_number(output, capacity, character, base)) {
            printf("Output buffer is full!\n");
            return 0;
        }
    }

    if (input[0] == '\0') {
        printf("Empty text is not supported!\n");
        return 0;
    }

    return 1;
}

/* Convert numeric codes into text or another number system. */
int convert_codes(const char *input, int source_base,
                  int target_base, int decode_text,
                  char *output, size_t capacity)
{
    char copy[MAX_INPUT];
    char *token;
    char *end;
    size_t input_length = strlen(input);
    int count = 0;

    if (input_length >= sizeof(copy)) {
        printf("Input is too long!\n");
        return 0;
    }

    strcpy(copy, input);
    output[0] = '\0';

    token = strtok(copy, " \t\r\n");

    while (token != NULL) {
        unsigned long value;

        if (token[0] == '-') {
            printf("Negative codes are not supported!\n");
            return 0;
        }

        errno = 0;
        value = strtoul(token, &end, source_base);

        if (token == end || *end != '\0' ||
            errno == ERANGE || value > 255) {
            printf("Invalid code: %s\n", token);
            return 0;
        }

        if (decode_text) {
            size_t length = strlen(output);

            if (value < 32 || value > 126) {
                printf("Unsupported ASCII code: %lu\n", value);
                return 0;
            }

            if (length + 1 >= capacity) {
                printf("Output buffer is full!\n");
                return 0;
            }

            output[length] = (char)value;
            output[length + 1] = '\0';
        } else {
            if (!append_number(output, capacity,
                               value, target_base)) {
                printf("Output buffer is full!\n");
                return 0;
            }
        }

        count++;
        token = strtok(NULL, " \t\r\n");
    }

    if (count == 0) {
        printf("No codes entered!\n");
        return 0;
    }

    return 1;
}

/* Save the result to a file. */
void save_result(const char *result)
{
    char answer[20];
    char filename[256];

    printf("\nSave result to a file? (y/n): ");

    if (read_line(answer, sizeof(answer)) != 1) {
        printf("Invalid input!\n");
        return;
    }

    if (tolower((unsigned char)answer[0]) != 'y') {
        return;
    }

    printf("Enter filename: ");

    if (read_line(filename, sizeof(filename)) != 1 ||
        filename[0] == '\0') {
        printf("Invalid filename!\n");
        return;
    }

    FILE *file = fopen(filename, "w");

    if (file == NULL) {
        perror("Could not open file");
        return;
    }

    if (fprintf(file, "%s\n", result) < 0) {
        printf("Error writing to file!\n");
        fclose(file);
        return;
    }

    if (fclose(file) != 0) {
        printf("Error closing file!\n");
        return;
    }

    printf("Result saved to %s\n", filename);
}

int main(void)
{
    char input[MAX_INPUT];
    char output[MAX_OUTPUT];

    int choice;
    int source_base;
    int target_base;

    printf("========================================\n");
    printf("       UNIVERSAL NUMBER CONVERTER\n");
    printf("========================================\n");

    while (1) {
        printf("\n============== MAIN MENU ==============\n");
        printf("1. English text -> Numeric code\n");
        printf("2. Numeric code -> English text\n");
        printf("3. Convert between number systems\n");
        printf("4. Exit\n");
        printf("=======================================\n");

        if (!read_integer("Choose an option: ", &choice)) {
            continue;
        }

        if (choice == EXIT_PROGRAM) {
            printf("Goodbye!\n");
            break;
        }

        switch (choice) {
            case TEXT_TO_CODE:
                target_base = select_base("Select output system:");

                if (target_base == 0) {
                    break;
                }

                printf("\nEnter English text: ");

                if (read_line(input, sizeof(input)) != 1) {
                    break;
                }

                if (encode_text(input, target_base,
                                output, sizeof(output))) {
                    printf("\nConverted result:\n%s\n", output);
                    save_result(output);
                }
                break;

            case CODE_TO_TEXT:
                source_base = select_base("Select input system:");

                if (source_base == 0) {
                    break;
                }

                printf("\nEnter numeric codes separated by spaces:\n");

                if (read_line(input, sizeof(input)) != 1) {
                    break;
                }

                if (convert_codes(input, source_base, 0, 1,
                                  output, sizeof(output))) {
                    printf("\nDecoded text:\n%s\n", output);
                    save_result(output);
                }
                break;

            case CONVERT_BASE:
                source_base = select_base("Select source system:");

                if (source_base == 0) {
                    break;
                }

                target_base = select_base("Select target system:");

                if (target_base == 0) {
                    break;
                }

                printf("\nEnter numeric codes separated by spaces:\n");

                if (read_line(input, sizeof(input)) != 1) {
                    break;
                }

                if (convert_codes(input, source_base, target_base, 0,
                                  output, sizeof(output))) {
                    printf("\nConverted codes:\n%s\n", output);
                    save_result(output);
                }
                break;

            default:
                printf("Unknown menu option!\n");
                break;
        }
    }

    return 0;
}

