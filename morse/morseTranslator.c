#include <stdio.h>
#include <ctype.h>

enum MenuOption {
    TRANSLATE = 1,
    EXIT
};

const char *letters[26] = {
    ".-", "-...", "-.-.", "-..", ".",
    "..-.", "--.", "....", "..", ".---",
    "-.-", ".-..", "--", "-.", "---",
    ".--.", "--.-", ".-.", "...", "-",
    "..-", "...-", ".--", "-..-", "-.--",
    "--.."
};

const char *digits[10] = {
    "-----", ".----", "..---", "...--", "....-",
    ".....", "-....", "--...", "---..", "----."
};

const char *get_morse(char c)
{
    if (c >= 'A' && c <= 'Z') {
        return letters[c - 'A'];
    }

    if (c >= '0' && c <= '9') {
        return digits[c - '0'];
    }

    switch (c) {
        case '.': return ".-.-.-";
        case ',': return "--..--";
        case '?': return "..--..";
        case '!': return "-.-.--";
        case '\'': return ".----.";
        case '-': return "-....-";
        default: return NULL;
    }
}

void translate_text(const char *text)
{
    int i = 0;

    printf("\nMorse code:\n");

    while (text[i] != '\0') {
        unsigned char c = (unsigned char)text[i];

        c = (unsigned char)toupper(c);

        if (c == ' ') {
            printf("/ ");
        }
        else {
            const char *code = get_morse((char)c);

            if (code != NULL) {
                printf("%s ", code);
            }
            else {
                printf("? ");
            }
        }

        i++;
    }

    printf("\n\n");
}

int main(void)
{
    int choice;
    char text[256];

    printf("================================\n");
    printf("       MORSE TRANSLATOR\n");
    printf("================================\n");

    while (1) {
        printf("\n1. Translate English to Morse\n");
        printf("2. Exit\n");
        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        while (getchar() != '\n');

        switch (choice) {
            case TRANSLATE:
                printf("\nEnter English text:\n");

                if (fgets(text, sizeof(text), stdin) == NULL) {
                    printf("Input error!\n");
                    return 1;
                }

                translate_text(text);
                break;

            case EXIT:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("\nUnknown option!\n");
                break;
        }
    }

    return 0;
}

