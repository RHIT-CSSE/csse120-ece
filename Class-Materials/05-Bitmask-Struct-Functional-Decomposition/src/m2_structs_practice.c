/*
This module provides STRUCT practice problems in C.

The detailed description for each problem appears directly above the
function that implements it.

Tests live in m2.lua. Run them from this folder with:
    edu_unit m2.lua

*/

#include <stdbool.h>

struct ImaginaryNumber {
    int real;
    int imaginary;
};


// -----------------------------------------------------------------------------
// TODO 1.
//   Imaginary number equality checker
//
//   Input:
//     first, second (ImaginaryNumber structs)
//
//   Output:
//     return true if both the real and imaginary parts match exactly
//     return false otherwise
// -----------------------------------------------------------------------------
bool imaginary_numbers_equal(struct ImaginaryNumber first, struct ImaginaryNumber second) {
    return false;
}


// -----------------------------------------------------------------------------
// TODO 2.
//   Imaginary number addition
//
//   Input:
//     first, second (ImaginaryNumber structs)
//
//   Output:
//     return the sum of the two imaginary numbers
// -----------------------------------------------------------------------------
struct ImaginaryNumber imaginary_add(struct ImaginaryNumber first,
                                    struct ImaginaryNumber second) {
    struct ImaginaryNumber result = {0, 0};
    return result;
}


// -----------------------------------------------------------------------------
// TODO 3.
//   Imaginary number subtraction
//
//   Input:
//     first, second (ImaginaryNumber structs)
//
//   Output:
//     return the difference first - second
// -----------------------------------------------------------------------------
struct ImaginaryNumber imaginary_subtract(struct ImaginaryNumber first,
                                          struct ImaginaryNumber second) {
    struct ImaginaryNumber result = {0, 0};
    return result;
}


// -----------------------------------------------------------------------------
// TODO 4.
//   Imaginary number multiplication
//
//   Input:
//     first, second (ImaginaryNumber structs)
//
//   Output:
//     return the product of the two imaginary numbers
//
//   Reminder:
//     (a + bi)(c + di) = (ac - bd) + (ad + bc)i
// -----------------------------------------------------------------------------
struct ImaginaryNumber imaginary_multiply(struct ImaginaryNumber first,
                                          struct ImaginaryNumber second) {
    struct ImaginaryNumber result = {0, 0};
    return result;
}


// -----------------------------------------------------------------------------
// TODO 5.
//   Before your final push, run the full automated test suite for this module.
//
//   From the src/ directory, run:
//       edu_unit m2.lua
// -----------------------------------------------------------------------------
