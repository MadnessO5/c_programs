#include <stdio.h>
#include <limits.h>
#include <float.h>

void show_sizes()
{
    printf("\n=== DATA TYPE SIZES ===\n");
    printf("char:        %zu bytes\n", sizeof(char));
    printf("short:       %zu bytes\n", sizeof(short));
    printf("int:         %zu bytes\n", sizeof(int));
    printf("long:        %zu bytes\n", sizeof(long));
    printf("long long:   %zu bytes\n", sizeof(long long));
    printf("float:       %zu bytes\n", sizeof(float));
    printf("double:      %zu bytes\n", sizeof(double));
    printf("long double: %zu bytes\n", sizeof(long double));
}

void show_integer_limits()
{
    printf("\n=== INTEGER LIMITS ===\n");
    printf("CHAR_MIN:  %d\n", CHAR_MIN);
    printf("CHAR_MAX:  %d\n", CHAR_MAX);
    printf("SHRT_MIN:  %d\n", SHRT_MIN);
    printf("SHRT_MAX:  %d\n", SHRT_MAX);
    printf("INT_MIN:   %d\n", INT_MIN);
    printf("INT_MAX:   %d\n", INT_MAX);
    printf("LONG_MIN:  %ld\n", LONG_MIN);
    printf("LONG_MAX:  %ld\n", LONG_MAX);
    printf("LLONG_MIN: %lld\n", LLONG_MIN);
    printf("LLONG_MAX: %lld\n", LLONG_MAX);
}

void show_float_limits()
{
    printf("\n=== FLOATING-POINT LIMITS ===\n");
    printf("FLT_MAX:  %e\n", FLT_MAX);
    printf("FLT_MIN:  %e\n", FLT_MIN);
    printf("DBL_MAX:  %e\n", DBL_MAX);
    printf("DBL_MIN:  %e\n", DBL_MIN);
    printf("LDBL_MAX: %Le\n", LDBL_MAX);
    printf("LDBL_MIN: %Le\n", LDBL_MIN);
}

int main()
{
    int choice;

    do {
        printf("\n========================\n");
        printf("     DATA EXPLORER\n");
        printf("========================\n");
        printf("1. Show data type sizes\n");
        printf("2. Show integer limits\n");
        printf("3. Show floating-point limits\n");
        printf("4. Exit\n");
        printf("\nChoose an option: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                show_sizes();
                break;

            case 2:
                show_integer_limits();
                break;

            case 3:
                show_float_limits();
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid option.\n");
        }

    } while (choice != 4);

    return 0;
}

