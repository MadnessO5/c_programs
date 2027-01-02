#include <stdio.h>

int main(void)
{
    int c;
    int print = 1;

    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            putchar('\n');
            print = 1;
        }
        else if (c == ' ') {
            print = 0;
        }
        else if (print) {
            putchar(c);
        }
    }

    return 0;
}
