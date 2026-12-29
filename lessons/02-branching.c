/* Lesson 2: if/else and input validation
 * Build: gcc -std=c11 -Wall -Wextra -pedantic lessons/02-branching.c -o lesson2
 */
#include <stdio.h>

int main(void) {
    int score;

    printf("Enter a score from 0 to 100: ");
    if (scanf("%d", &score) != 1 || score < 0 || score > 100) {
        fprintf(stderr, "Score must be a whole number from 0 to 100.\n");
        return 1;
    }

    if (score >= 90) {
        puts("Grade: A");
    } else if (score >= 80) {
        puts("Grade: B");
    } else if (score >= 70) {
        puts("Grade: C");
    } else if (score >= 60) {
        puts("Grade: D");
    } else {
        puts("Grade: F");
    }
    return 0;
}

/* Practice: report whether the score is also a multiple of five. */
