/*
This module provides CONDITIONAL PRACTICE problems in C.

The detailed description for each problem appears directly above the
function that implements it.

Tests live in m4.lua. Run them from this folder with:
  edu_unit m4.lua
*/

// Triangle type codes returned by classify_triangle.
#define TRIANGLE_INVALID 0
#define TRIANGLE_EQUILATERAL 1
#define TRIANGLE_ISOSCELES 2
#define TRIANGLE_SCALENE 3


// -----------------------------------------------------------------------------
// TODO 1.
//   Grade-to-letter conversion
//
//   Input:
//     integer score from 0 to 100
//
//   Output:
//     letter grade A, B, C, D, or F based on cutoffs
//       A >= 90
//       B >= 80
//       C >= 70
//       D >= 60
//       F < 60
//
//   For invalid scores (outside [0, 100]), return '?'.
//
// Note that in this problem we're using C characters (char type).
// It is a bit like a string but it's surrounded by single
// quotes (e.g. 'A') and (mostly) can only contain one letter.
//
// -----------------------------------------------------------------------------
char score_to_letter_grade(int score) {
    return '?';
}


// -----------------------------------------------------------------------------
// TODO 2.
//   Triangle type classifier
//
//   Input:
//     side_a, side_b, side_c (integers)
//
//   Output:
//     one of the constants in m4_conditional_practice.h:
//       TRIANGLE_INVALID
//       TRIANGLE_EQUILATERAL
//       TRIANGLE_ISOSCELES
//       TRIANGLE_SCALENE
//
//   Invalid if:
//     - any side is <= 0
//     - or the triangle inequality does not hold
// HINT the triangle inequality states that the sum of any two sides must be greater than the third side.
//
// Normally this expressed in terms of SMALLEST SIDE + MEDIUM SIDE>= BIGGEST SIDE
// But figuring out which is which is annoying, code wise.
// Instead just check all three inequalities (e.g. side_a + side_b > side_c)
// -----------------------------------------------------------------------------
int classify_triangle(int side_a, int side_b, int side_c) {
    return TRIANGLE_INVALID;
}


// -----------------------------------------------------------------------------
// TODO 3.
//   Piecewise function evaluator
//
//   Input:
//     x (double)
//
//   Output:
//     Evaluate and return the piecewise function value:
//     f(x) = x^2 + 1, if x < 0
//     f(x) = 0,       if x == 0
//     f(x) = 2x - 3,  if x > 0
// -----------------------------------------------------------------------------
double evaluate_piecewise(double x) {
    return 0.0;
}


// -----------------------------------------------------------------------------
// TODO 4.
//   Before your final push, run the automated tests for this module.
//  _
//   From the src/ directory, run:
//       edu_unit m4.lua
// -----------------------------------------------------------------------------
