#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* Display program information. */
void show_help(const char *program_name)
{
    printf("\n========== COMMAND LINE TOOLKIT ==========\n");
    printf("Usage: %s [option] [arguments]\n\n", program_name);

    printf("Options:\n");
    printf("  --help       Show this help message\n");
    printf("  --count      Count command-line arguments\n");
    printf("  --list       Display all arguments\n");
    printf("  --name       Display program name\n");
    printf("  --join       Join all arguments into one line\n");
    printf("  --sum        Calculate the sum of numeric arguments\n");

    printf("==========================================\n");
}

/* Count arguments excluding the program name. */
void count_arguments(int argc)
{
    printf("Arguments entered: %d\n", argc - 1);
}

/* Display all command-line arguments. */
void list_arguments(int argc, char **argv)
{
    int i;

    printf("\nCommand-line arguments:\n");

    for (i = 1; i < argc; i++) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }
}

/* Display the program name. */
void show_name(char **argv)
{
    printf("Program name: %s\n", argv[0]);
}

/* Join all arguments into one line. */
void join_arguments(int argc, char **argv)
{
    int i;

    printf("Joined text: ");

    for (i = 2; i < argc; i++) {
        printf("%s", argv[i]);

        if (i < argc - 1) {
            printf(" ");
        }
    }

    printf("\n");
}

/* Calculate the sum of numeric arguments. */
void calculate_sum(int argc, char **argv)
{
    int i;
    char *end;
    double sum = 0.0;
    double number;

    if (argc < 3) {
        printf("Enter at least one number!\n");
        return;
    }

    for (i = 2; i < argc; i++) {
        number = strtod(argv[i], &end);

        if (end == argv[i] || *end != '\0') {
            printf("Invalid number: %s\n", argv[i]);
            return;
        }

        sum += number;
    }

    printf("Sum = %.2f\n", sum);
}

int main(int argc, char **argv)
{
    if (argc < 2) {
        show_help(argv[0]);
        return 0;
    }

    if (strcmp(argv[1], "--help") == 0) {
        show_help(argv[0]);
    }
    else if (strcmp(argv[1], "--count") == 0) {
        count_arguments(argc);
    }
    else if (strcmp(argv[1], "--list") == 0) {
        list_arguments(argc, argv);
    }
    else if (strcmp(argv[1], "--name") == 0) {
        show_name(argv);
    }
    else if (strcmp(argv[1], "--join") == 0) {
        join_arguments(argc, argv);
    }
    else if (strcmp(argv[1], "--sum") == 0) {
        calculate_sum(argc, argv);
    }
    else {
        printf("Unknown option: %s\n", argv[1]);
        printf("Use --help to see available options.\n");
        return 1;
    }

    return 0;
}

