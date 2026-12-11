/*
This module lets you practice correcting SYNTAX (notation) errors in C.

Tests live in m2.lua. Once the code compiles, run them from this folder with:
    edu_unit m2.lua
*/

#include "m2_fixing_syntax_errors.h"



// -----------------------------------------------------------------------------
// TODO 1.
//   Quadrant and axis detector
//
//   Input:
//     x, y (ints)
//
//   Output:
//     return one of:
//       "Origin", "X-Axis", "Y-Axis",
//       "Quadrant I", "Quadrant II", "Quadrant III", "Quadrant IV"
//
//   Use sign checks only.
// -----------------------------------------------------------------------------
const char* detect_point_location(int x, int y) {
    if (x == 0 && y == 0) {
        return Origin;
    }
    if (x == 0)
        return "Y-Axis"
    if (y == 0) {
        return "X-Axis"
    }
    if (x > 0 && y > 0) {
        return "Quadrant I";
    } else if (x < 0 && y > 0) {
        return "Quadrant II";
    } else if (x < 0 && y < 0) {
        return "Quadrant III";
    } else {
        return "Quadrant IV"
    }

}


// -----------------------------------------------------------------------------
// TODO 2.
//   Absolute difference / distance comparison
//
//   Input:
//     a, b (ints)
//
//   Output:
//     return a ComparisonResult where:
//       larger = the larger of a and b (if equal, either value is fine)
//       absolute_difference = |a - b| using conditionals (no abs function)
// -----------------------------------------------------------------------------
ComparisonResult compare_numbers(int a, int b) {
    ComparisonResult result
    bool first_is_larger = a > b;
    if (a > b) {
        result.larger == a;
    } else {
        result.larger = b;
    }
    if (a > b) {
        result.absolute_difference = a - b;
    } else {
        result.absolute_difference = b - a
    }
    return result

}