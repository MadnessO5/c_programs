#include <stdio.h>
#include <string.h>

#define MAX_TEXT 256

/* Calculate string length without strlen(). */
size_t string_length(const char *str)
{
    size_t length = 0;

    while (str[length] != '\0') {
        length++;
    }

    return length;
}

/* Display every character and its index. */
void inspect_string(const char *str)
{
    size_t i;

    printf("\nString: %s\n", str);
    printf("Length: %zu\n", string_length(str));

    for (i = 0; str[i] != '\0'; i++) {
        printf("str[%zu] = '%c' (ASCII: %d)\n",
               i, str[i], (unsigned char)str[i]);
    }

    printf("str[%zu] = '\\0' (string terminator)\n", i);
}

/* Demonstrate a modifiable character array. */
void modify_array(void)
{
    char str[] = "Hello";
    char new_char;

    printf("\nOriginal string: %s\n", str);

    printf("Enter a new first character: ");

    if (scanf(" %c", &new_char) != 1) {
        printf("Input error!\n");
        return;
    }

    str[0] = new_char;

    printf("Modified string: %s\n", str);
    printf("Array size: %zu bytes\n", sizeof(str));
}

/* Demonstrate a string literal and its pointer. */
void show_literal(void)
{
    const char *ptr = "Hello";

    printf("\nString literal: %s\n", ptr);
    printf("Length: %zu\n", string_length(ptr));
    printf("Pointer size: %zu bytes\n", sizeof(ptr));
    printf("First character: %c\n", *ptr);
    printf("Second character: %c\n", ptr[1]);

    printf("\nThe string literal must not be modified!\n");
}

/* Display command-line arguments. */
void show_arguments(int argc, char *argv[])
{
    int i;

    printf("\nArgument count: %d\n", argc);

    for (i = 0; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }

    printf("argv[%d] = NULL\n", argc);
}

/* Read a line of text from the user. */
void read_and_inspect(void)
{
    char text[MAX_TEXT];
    size_t length;

    printf("\nEnter some text: ");

    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error!\n");
        return;
    }

    length = string_length(text);

    if (length > 0 && text[length - 1] == '\n') {
        text[length - 1] = '\0';
    }

    inspect_string(text);
}

int main(int argc, char *argv[])
{
    char input[32];
    int choice;

    while (1) {
        printf("\n========== STRING TOOLKIT ==========\n");
        printf("1. Enter and inspect a string\n");
        printf("2. Modify a character array\n");
        printf("3. Inspect a string literal\n");
        printf("4. Show command-line arguments\n");
        printf("5. Exit\n");
        printf("====================================\n");

        printf("Choose an option: ");

        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }

        if (sscanf(input, "%d", &choice) != 1) {
            printf("Invalid input!\n");
            continue;
        }

        switch (choice) {
            case 1:
                read_and_inspect();
                break;

            case 2:
                modify_array();
                break;

            case 3:
                show_literal();
                break;

            case 4:
                show_arguments(argc, argv);
                break;

            case 5:
                printf("Goodbye!\n");
                return 0;

            default:
                printf("Unknown option!\n");
                break;
        }
    }

    return 0;
}

