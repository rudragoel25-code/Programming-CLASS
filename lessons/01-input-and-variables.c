/* Lesson 1: input, variables, and formatted output
 * Build: gcc -std=c11 -Wall -Wextra -pedantic lessons/01-input-and-variables.c -o lesson1
 */
#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    double height_m;

    printf("Name (one word): ");
    if (scanf("%49s", name) != 1) {
        fprintf(stderr, "Could not read a name.\n");
        return 1;
    }

    printf("Age in years: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        fprintf(stderr, "Enter a non-negative whole number.\n");
        return 1;
    }

    printf("Height in metres: ");
    if (scanf("%lf", &height_m) != 1 || height_m <= 0.0) {
        fprintf(stderr, "Enter a positive height.\n");
        return 1;
    }

    printf("\nStudent: %s\nAge: %d\nHeight: %.2f m\n", name, age, height_m);
    return 0;
}

/* Practice: add a second integer input and print the student's age next year. */
