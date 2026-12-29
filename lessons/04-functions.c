/* Lesson 4: functions and reusable logic
 * Build: gcc -std=c11 -Wall -Wextra -pedantic lessons/04-functions.c -o lesson4
 */
#include <stdio.h>

double rectangle_area(double width, double height) {
    return width * height;
}

int main(void) {
    double width;
    double height;

    printf("Width and height: ");
    if (scanf("%lf %lf", &width, &height) != 2 ||
        width <= 0.0 || height <= 0.0) {
        fprintf(stderr, "Enter two positive numbers.\n");
        return 1;
    }

    printf("Area: %.2f square units\n", rectangle_area(width, height));
    return 0;
}

/* Practice: write a perimeter function and print both results. */
