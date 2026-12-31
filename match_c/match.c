#include <stdio.h>
#include <string.h>

int match(const char *str, const char *pat);

int starmatch(const char *str, const char *pat)
{
    int i;

    for (i = 0; ; i++) {
        if (match(str + i, pat))
            return 1;

        if (!str[i])
            return 0;
    }
}

int match(const char *str, const char *pat)
{
    switch (*pat) {
        case '\0':
            return *str == '\0';

        case '?':
            if (!*str)
                return 0;

            return match(str + 1, pat + 1);

        case '*':
            return starmatch(str, pat + 1);

        default:
            if (*str != *pat)
                return 0;

            return match(str + 1, pat + 1);
    }
}

int main(void)
{
    char str[256];
    char pat[256];

    printf("Enter text: ");
    if (!fgets(str, sizeof(str), stdin))
        return 1;

    printf("Enter pattern: ");
    if (!fgets(pat, sizeof(pat), stdin))
        return 1;

    str[strcspn(str, "\n")] = '\0';
    pat[strcspn(pat, "\n")] = '\0';

    if (match(str, pat))
        printf("Match found!\n");
    else
        printf("No match!\n");

    return 0;
}
