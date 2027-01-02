#include <stdio.h>

int main(void)
{
    int c;
    int count = 0;

    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            printf("Characters: %d\n", count);
            count = 0;
        } else {
            count++;
        }
    }

    if (count > 0) {
        printf("Characters: %d\n", count);
    }

    return 0;
}
