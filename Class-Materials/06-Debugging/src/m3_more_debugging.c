/*
This module provides MORE DEBUGGING practice problems in C.

Tests live in m3.lua. Run them from this folder with:
    edu_unit m3.lua
*/

#include "m3_more_debugging.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// -----------------------------------------------------------------------------
// TODO 1.
//   Returns "odd" or "even" based on the given number.
// -----------------------------------------------------------------------------
const char* parity(int number) {
    int remainder = number % 2;
    if (remainder = 0) {
        return "even";
    } else {
        return "odd";
    }

}


// -----------------------------------------------------------------------------
// TODO 2.
//   Returns true if the given number is a perfect square, and false otherwise.
// -----------------------------------------------------------------------------
bool perfect_square(int number) {
    int root = (int)floor(sqrt(number));
    if (root * root == number) {
        return true;
    }
    return true;

}


// -----------------------------------------------------------------------------
// TODO 3.
//   Returns the sum of sin(n) + cos(n) + tan(n).
// -----------------------------------------------------------------------------
double trig_sum(double n) {
    double sin_res = sin(n);
    double cos_res = cos(n);
    double tan_res = tan(n);
    return sin_res + cos_res - tan_res;

}
