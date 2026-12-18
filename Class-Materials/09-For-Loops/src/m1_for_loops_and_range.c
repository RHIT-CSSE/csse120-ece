/*
 * This module demonstrates simple C for-loops of the form:
 *
 *     for (int i = start; i < stop; i += step) {
 *         ... i ...
 *     }
 *
 * In C, the loop header explicitly controls:
 *   - initialization (for example, int i = 0)
 *   - continuation condition (for example, i < 8)
 *   - update (for example, i++ or i += 3)
 *
 * Build and run from the src/ directory:
 *   clang m1_for_loops_and_range.c -lm -o m1_for_loops_and_range.bin
 *   ./m1_for_loops_and_range.bin
 */

#include <stdio.h>

// -----------------------------------------------------------------------------
// TODO: 0.
//   Read the following, then change its _TODO_ to DONE.
//  _
//   This program uses C FOR LOOPS to print specific sequences of numbers.
//   It demonstrates how different loop starts, conditions, and updates can
//   produce the same final sequence.
//  _
//   A typical C for-loop has this shape:
//  _
//       for (int i = start; i < stop; i += step) {
//           ...
//       }
//  _
//   Key ideas:
//  _
//       - The loop variable is often initialized with int i = 0.
//       - The condition controls when the loop stops.
//       - The update changes i each iteration (for example, i++, i += 2).
//  _
//   As you work through these examples, focus on how changing start,
//   condition, or update changes the printed sequence.
// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// TODO: 1.
//   Read the example1 function below, which uses a C for-loop to print
//   a sequence of numbers.
//  _
//   Then run the program to verify that the function works as described.
//  _
//   If you need to loop a simple sequence of integers starting at 0,
//   initialize with i = 0 and use i++ as your update.
// -----------------------------------------------------------------------------

/* Prints a message, then 0 1 2 3 ... 7. */
void example1(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example1:\n");
    printf("------------------------------\n");

    for (int i = 0; i < 8; i++) {
        printf("%d\n", i);
    }
}

// -----------------------------------------------------------------------------
// TODO: 2.
//   Read the example2_single and example2_three functions below.
//   Both functions do the same thing, but the first computes each value as
//   5 * i while the second steps i by 5 directly.
//  _
//   Once you understand the difference between these two approaches,
//   uncomment the calls to these functions in main and run the program.
//  _
//   Which version is clearer to you? Why?
// -----------------------------------------------------------------------------

/* Prints a message, then 0 5 10 15 20 ... 50.
 * This version computes each printed value as 5 * i.
 */
void example2_single(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example2_single:\n");
    printf("------------------------------\n");

    for (int i = 0; i < 11; i++) {
        printf("%d\n", 5 * i);
    }
}

/* Prints a message, then 0 5 10 15 20 ... 50.
 * This version steps the loop variable by 5 directly.
 */
void example2_three(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example2_three:\n");
    printf("------------------------------\n");

    for (int i = 0; i <= 50; i += 5) {
        printf("%d\n", i);
    }
}

// -----------------------------------------------------------------------------
// TODO: 3.
//   Read the comments for example3_single and example3_three below.
//   Both functions should print the same values, but use different loop styles.
//  _
//   Implement both functions, then uncomment the calls in main and verify
//   your output.
//  _
//   Which version was easier for you to write?
// -----------------------------------------------------------------------------

/* Prints a message, then 1 4 7 10 13 16.
 * This version computes each value from a 0-based loop index.
 */
void example3_single(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example3_single:\n");
    printf("------------------------------\n");

}

/* Prints a message, then 1 4 7 10 13 16.
 * This version uses start/stop/step directly in the loop header.
 */
void example3_three(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example3_three:\n");
    printf("------------------------------\n");

}

// -----------------------------------------------------------------------------
// TODO: 4.
//   Read the example4_single and example4_two functions.
//   Both print the same sequence using a slightly different
//   for-loop setup.
//  _
//   Once you understand these loop styles, uncomment their calls in
//   main and run the program.
//  _
//   Which version is clearest to you? Why?
// -----------------------------------------------------------------------------

/* Prints a message, then 4 5 6 7 8.
 * This version uses a 0-based loop index and shifts by +4.
 */
void example4_single(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example4_single:\n");
    printf("------------------------------\n");

    for (int i = 0; i < 5; i++) {
        printf("%d\n", i + 4);
    }
}

/* Prints a message, then 4 5 6 7 8.
 * This version starts at 4 and increments by 1.
 */
void example4_two(void) {
    printf("\n");
    printf("------------------------------\n");
    printf("Running example4_two:\n");
    printf("------------------------------\n");

    for (int i = 4; i <= 8; i++) {
        printf("%d\n", i);
    }
}

// -----------------------------------------------------------------------------
// TODO: 5.
//   Review how C for-loops are structured: initialization, condition, update.
//  _
//   In general:
//  _
//       -- Any simple counting loop can start at i = 0 and use i++.
//  _
//       -- Adjusting initialization and condition can make some loops easier
//          to read.
//  _
//       -- Using updates like i += step is useful when counting by values
//          other than 1.
//  _
//   Make sure you understand these loop patterns before moving on.
// -----------------------------------------------------------------------------

int main(void) {
    // example1();
    // example2_single();
    // example2_three();
    // example3_single();
    // example3_three();
    // example4_single();
    // example4_two();


    return 0;
}
