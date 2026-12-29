/* Lesson 5: arrays, traversal, and basic statistics
 * Build: gcc -std=c11 -Wall -Wextra -pedantic lessons/05-arrays.c -o lesson5
 */
#include <stdio.h>

#define MAX_SCORES 100

int main(void) {
    int scores[MAX_SCORES];
    int count;
    int sum = 0;
    int highest;

    printf("Number of scores (1-%d): ", MAX_SCORES);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_SCORES) {
        fprintf(stderr, "Count is outside the supported range.\n");
        return 1;
    }

    for (int i = 0; i < count; ++i) {
        printf("Score %d (0-100): ", i + 1);
        if (scanf("%d", &scores[i]) != 1 ||
            scores[i] < 0 || scores[i] > 100) {
            fprintf(stderr, "Each score must be from 0 to 100.\n");
            return 1;
        }
        sum += scores[i];
    }

    highest = scores[0];
    for (int i = 1; i < count; ++i) {
        if (scores[i] > highest) {
            highest = scores[i];
        }
    }

    printf("Average: %.2f\nHighest: %d\n",
           (double)sum / count, highest);
    return 0;
}

/* Practice: count how many scores are at or above the class average. */
