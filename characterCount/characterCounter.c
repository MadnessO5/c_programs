#include <stdio.h>

int main(void)
{
    int c;
    int last_char = '\n';
    unsigned long long characters = 0;
    unsigned long long lines = 0;

    printf("Enter text (Ctrl+D to finish):\n\n");

    while ((c = getchar()) != EOF) {
        putchar(c);

        characters++;

        if (c == '\n') {
            lines++;
        }

        last_char = c;
    }

    if (characters > 0 && last_char != '\n') {
        lines++;
    }

    printf("\n\n========== RESULTS ==========\n");
    printf("Characters: %llu\n", characters);
    printf("Lines: %llu\n", lines);

    return 0;
}

