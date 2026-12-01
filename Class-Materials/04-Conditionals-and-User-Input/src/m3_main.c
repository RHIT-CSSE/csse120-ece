/*
This module uses FUNCTIONS, IF STATEMENTS, and CONSOLE INPUT to implement a
simple program, which is then UNIT TESTED.

The instructor-written tests are in m3.lua. The file m3_student_tests.lua is
yours to edit and run as you practice writing tests.
*/

#include <math.h>
#include <stdio.h>

// Returns a special sentinel value when time is invalid.
// Using -1.0 as the sentinel (since distance is always non-negative).
#define INVALID_INPUT -1.0

double projectile_motion_distance(double v_o, double a, double t);
double trapezoid_area(double base1, double base2, double height);


// -----------------------------------------------------------------------------
// TODO: 2.
//   Follow along with your instructor to complete this program. Remove the
//   return statement in the template first, then write the program.
//  _
//   It reads three doubles from the console, calls
//   projectile_motion_distance, and prints either the distance or an invalid
//   input message.
// -----------------------------------------------------------------------------

int main(void) {
    return 0;
}


// -----------------------------------------------------------------------------
// TODO: 1.
//   Implement the   projectile_motion_distance   function below.
//  _
//   It computes the distance x that a projectile travels:
//       x = v_o * t + 0.5 * a * t^2
//  _
//   Notice:
//     -- The RETURN TYPE (double) appears before the function name.
//     -- Each PARAMETER has its type (double) listed before its name.
//     -- Return INVALID_INPUT when time is negative.
//     -- Treat a negative initial velocity as positive (use fabs).
//  _
//   Read the block comment below before you start.
// -----------------------------------------------------------------------------

/*
 * Calculates and returns the distance x that a projectile travels,
 * based on the equation x = v_o * t + 0.5 * a * t^2.
 *
 * If t is negative, returns INVALID_INPUT.
 * If v_o is negative, it is treated as positive so that x is also positive.
 *
 * Parameters: v_o (double), a (double), t (double)
 * Returns: double
 */
double projectile_motion_distance(double v_o, double a, double t) {
    return 0.0;
}


// -----------------------------------------------------------------------------
// This function is PROVIDED with a bug on purpose: it forgets the 0.5 factor.
// Do NOT fix it. Instead, TODO 3 asks you to write a test that exposes the
// bug in m3_student_tests.lua.
// -----------------------------------------------------------------------------

/*
 * Returns the area of a trapezoid from two bases and a height.
 *
 * Parameters: base1 (double), base2 (double), height (double)
 * Returns: double
 */
double trapezoid_area(double base1, double base2, double height) {
    return (base1 + base2) * height;
}


// -----------------------------------------------------------------------------
// TODO: 3.
//   Add a test for trapezoid_area in m3_student_tests.lua.
//  _
//   It is a second test file, yours to edit; it is not part of the autograder.
//   A test that expects the correct area will FAIL, because the provided
//   implementation forgets the 0.5 factor. That failure is the point: it shows
//   a test catching a real bug.
// -----------------------------------------------------------------------------


// -----------------------------------------------------------------------------
//   Compile and run your program from the Unix command line:
//       clang m3_main.c -lm -o m3_main.bin
//       ./m3_main.bin
// -----------------------------------------------------------------------------
