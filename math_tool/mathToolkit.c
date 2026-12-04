#include <stdio.h>
#include <math.h>

enum operations {
    POWER = 1,
    SQUARE_ROOT,
    PERCENTAGE,
    GCD,
    LCM,
    EXIT
};

unsigned long long find_gcd(unsigned long long a,
                            unsigned long long b)
{
    while (b != 0) {
        unsigned long long temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int main()
{
    int choice;
    double a, b;
    unsigned long long x, y, gcd;

    do {
        printf("\n============================\n");
        printf("        MATH TOOLKIT\n");
        printf("============================\n");
        printf("1. Power (a ^ b)\n");
        printf("2. Square root\n");
        printf("3. Percentage\n");
        printf("4. Greatest Common Divisor (GCD)\n");
        printf("5. Least Common Multiple (LCM)\n");
        printf("6. Exit\n");

        printf("\nChoose operation: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {

            case POWER:
                printf("Enter base: ");
                if (scanf("%lf", &a) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                printf("Enter exponent: ");
                if (scanf("%lf", &b) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                printf("Result: %.4f\n", pow(a, b));
                break;

            case SQUARE_ROOT:
                printf("Enter number: ");
                if (scanf("%lf", &a) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                if (a < 0) {
                    printf("Error: negative number.\n");
                }
                else {
                    printf("Result: %.4f\n", sqrt(a));
                }
                break;

            case PERCENTAGE:
                printf("Enter number: ");
                if (scanf("%lf", &a) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                printf("Enter percentage: ");
                if (scanf("%lf", &b) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                printf("Result: %.4f\n", a * b / 100.0);
                break;

            case GCD:
            case LCM:
                printf("Enter first integer: ");
                if (scanf("%llu", &x) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                printf("Enter second integer: ");
                if (scanf("%llu", &y) != 1) {
                    printf("Invalid number.\n");
                    return 1;
                }

                gcd = find_gcd(x, y);

                if (choice == GCD) {
                    printf("GCD: %llu\n", gcd);
                }
                else if (gcd == 0) {
                    printf("LCM: 0\n");
                }
                else {
                    printf("LCM: %llu\n", (x / gcd) * y);
                }
                break;

            case EXIT:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid operation.\n");
                break;
        }

    } while (choice != EXIT);

    return 0;
}

