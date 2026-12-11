/*
 * Main program for the C version of m3_more_debugging.
 *
 * Build and run from the src/ directory:
 *   clang m3_main.c m3_more_debugging.c -g -lm -o m3_main.bin
 *   ./m3_main.bin
 */

#include <stdio.h>

#include "m3_more_debugging.h"


int main(void) {
    int number;

    printf("Enter a positive whole number: ");
    fflush(stdout);
    scanf("%d", &number);

    printf("Your number is %s\n", parity(number));

    if (perfect_square(number)) {
        printf("Your number is a perfect square!\n");
    }

    int original_number = number;
    printf("Calculating sin + cos + tan for %d\n", original_number);
    printf("Trig sum is approximately: %.4g\n", trig_sum(original_number));

    return 0;
}
