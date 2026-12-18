/*
 * This module demonstrates the use of a C FOR LOOP to ACCUMULATE a SUM
 * or a PRODUCT.
 *
 * Build and run from the src/ directory:
 *   clang m2_accumulating_in_loops.c -lm -o m2_accumulating_in_loops.bin
 *   ./m2_accumulating_in_loops.bin
 */

#include <stdio.h>

// -----------------------------------------------------------------------------
// TODO: 1.
//   Read the following, then change its _TODO_ to DONE.
//  _
//   A common loop task is summing up a series of values. Because the loop
//   variable changes on each loop iteration, we can use it to represent or
//   compute a series of related values.
//  _
//   To sum up a series of values using a loop, we use an ACCUMULATOR VARIABLE.
//   There are three steps to using an accumulator to compute a sum:
//  _
//       1. Initialize the accumulator variable BEFORE the loop.
//       2. Add the next series value to the accumulator INSIDE the loop.
//       3. Use (print, return, etc.) the final sum AFTER the loop.
//  _
//   Even if the loop range and values to sum change, the three accumulator
//   steps will always be present.
//  _
//   We can use a similar approach to compute the product of a series of values,
//   or to count values meeting a condition. By changing the initialization
//   step before the loop and the update within the loop, we can solve lots of
//   different problems!
//  _
//   Throughout these exercises, you must use C FOR LOOPS to complete outlined
//   tasks. A typical C for-loop has this form:
//  _
//       for (int i = start; i < stop; i += step) {
//           ...
//       }
//  _
//   Depending on the exercise, one loop setup may be easier to read than
//   another. You should be comfortable adjusting start, stop condition,
//   and step size as needed.
// -----------------------------------------------------------------------------

/*
 * Given a non-negative integer n, returns the sum 1 + 2 + 3 + ... + n.
 *
 * Examples:
 *   -- If n is 4, this function returns (1 + 2 + 3 + 4), which is 10.
 *   -- If n is 20, this function returns 210.
 */
int simple_sum(int n) {
    return 0;
}

/*
 * Given a non-negative integer n, returns the sum
 *      (1 cubed) + (2 cubed) + (3 cubed) + ... + (n cubed).
 *
 * Examples:
 *   -- If n is 4, this function returns (1 + 8 + 27 + 64), which is 100.
 *   -- If n is 20, this function returns 44,100.
 */
int summing_cubes(int n) {
    return 0;
}

/*
 * Given a non-negative integer n, returns the product of all positive even
 * numbers less than n. Said another way, this function computes
 *      2 * 4 * 6 * 8 * 10 ... * x
 * where x is the largest even number less than n.
 *
 * Examples:
 *   -- If n is 9, this function returns (2 * 4 * 6 * 8), which is 384.
 *   -- If n is 20, this function returns 185794560.
 */
int even_product(int n) {
    return 0;
}

int main(void) {
    // printf("\n-----------------------------------------------\n");
    // printf("Accumulation in Loops Examples\n");
    // printf("-----------------------------------------------\n");
    //
    // printf("1 + 2 + 3 + 4 = %d\n", simple_sum(4));
    // printf("1^3 + 2^3 + 3^3 + 4^3 = %d\n", summing_cubes(4));
    // printf("2 * 4 * 6 * 8 = %d\n", even_product(9));


    return 0;
}
