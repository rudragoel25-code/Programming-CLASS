/* Lesson 3: loops, counters, and running totals
 * Build: gcc -std=c11 -Wall -Wextra -pedantic lessons/03-loops.c -o lesson3
 */
#include <stdio.h>

int main(void) {
    int count;
    double value;
    double total = 0.0;

    printf("How many values will you enter (1-100)? ");
    if (scanf("%d", &count) != 1 || count < 1 || count > 100) {
        fprintf(stderr, "Count must be from 1 to 100.\n");
        return 1;
    }

    for (int i = 1; i <= count; ++i) {
        printf("Value %d: ", i);
        if (scanf("%lf", &value) != 1) {
            fprintf(stderr, "That was not a number.\n");
            return 1;
        }
        total += value;
    }

    printf("Total: %.2f\nAverage: %.2f\n", total, total / count);
    return 0;
}

/* Practice: track and print the largest value as well as the average. */
