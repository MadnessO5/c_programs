#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 256

// Calculate string length using a pointer.
size_t string_length(const char *str)
{
    const char *p = str;

    while (*p != '\0') {
        p++;
    }

    return (size_t)(p - str);
}

// Copy one string into another.
void string_copy(char *dest, const char *src)
{
    while (*src != '\0') {
        *dest = *src;

        dest++;
        src++;
    }

    *dest = '\0';
}

// Count occurrences of a character.
int count_character(const char *str, char target)
{
    int count = 0;

    while (*str != '\0') {
        if (*str == target) {
            count++;
        }

        str++;
    }

    return count;
}

// Reverse a string in place.
void reverse_string(char *str)
{
    size_t left = 0;
    size_t right = string_length(str);

    if (right == 0) {
        return;
    }

    right--;

    while (left < right) {
        char temp = str[left];

        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }
}

// Read a line safely.
int read_string(char *str, size_t size)
{
    if (fgets(str, (int)size, stdin) == NULL) {
        return 0;
    }

    size_t length = strlen(str);

    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
    }
    else {
        int ch;

        while ((ch = getchar()) != '\n' && ch != EOF) {
            // Discard extra characters.
        }

        printf("Input is too long!\n");
        return 0;
    }

    return 1;
}

int main(void)
{
    char text[MAX_LENGTH];
    char copied[MAX_LENGTH];
    char target;
    int choice;
    int result;

    text[0] = '\0';

    while (1) {
        printf("\n========== STRING TOOLKIT ==========\n");

        printf("Current string: \"%s\"\n", text);
        printf("String length: %zu\n", string_length(text));

        printf("\n1. Enter a new string\n");
        printf("2. Calculate string length\n");
        printf("3. Copy string\n");
        printf("4. Count a character\n");
        printf("5. Reverse string\n");
        printf("6. Show characters and indexes\n");
        printf("7. Compare with another string\n");
        printf("8. Exit\n");

        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        int ch;

        while ((ch = getchar()) != '\n' && ch != EOF) {
            // Clear input buffer.
        }

        switch (choice) {
            case 1:
                printf("\nEnter text: ");

                if (!read_string(text, sizeof(text))) {
                    if (feof(stdin)) {
                        return 0;
                    }
                    break;
                }

                printf("String saved!\n");
                break;

            case 2:
                printf("\nLength: %zu characters\n",
                       string_length(text));
                break;

            case 3:
                string_copy(copied, text);

                printf("\nOriginal: \"%s\"\n", text);
                printf("Copy:     \"%s\"\n", copied);
                break;

            case 4:
                printf("\nEnter a character: ");

                if (!read_string(copied, sizeof(copied))) {
                    if (feof(stdin)) {
                        return 0;
                    }
                    break;
                }

                if (copied[0] == '\0' || copied[1] != '\0') {
                    printf("Enter exactly one character!\n");
                    break;
                }

                target = copied[0];

                result = count_character(text, target);

                printf("Character '%c' occurs %d times.\n",
                       target, result);
                break;

            case 5:
                reverse_string(text);

                printf("\nReversed string: \"%s\"\n", text);
                break;

            case 6:
                printf("\n--- CHARACTERS ---\n");

                for (size_t i = 0; i < string_length(text); i++) {
                    printf("text[%zu] = '%c'\n", i, text[i]);
                }

                printf("End of string: '\\0'\n");
                break;

            case 7:
                printf("\nEnter another string: ");

                if (!read_string(copied, sizeof(copied))) {
                    if (feof(stdin)) {
                        return 0;
                    }
                    break;
                }

                result = strcmp(text, copied);

                if (result == 0) {
                    printf("Strings are equal.\n");
                }
                else {
                    printf("Strings are different.\n");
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

