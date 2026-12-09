/*
This module provides BITMASK scheduling practice problems in C.

The detailed description for each problem appears directly above the
function that implements it.

Tests live in m1.lua. Run them from this folder with:
  edu_unit m1.lua

*/

#include <stdbool.h>

// Bit flags for each day of the week.
#define DAY_MON 0b0000001
#define DAY_TUE 0b0000010
#define DAY_WED 0b0000100
#define DAY_THU 0b0001000
#define DAY_FRI 0b0010000
#define DAY_SAT 0b0100000
#define DAY_SUN 0b1000000


// -----------------------------------------------------------------------------
// TODO 1.
//   Weekend availability detector
//
//   Input:
//     person_availability (bitmask int)
//
//   Output:
//     return 1 if person is available on either Saturday or Sunday
//     return 0 otherwise
// -----------------------------------------------------------------------------
bool is_available_on_weekend(int person_availability) {
    return 0;
}


// -----------------------------------------------------------------------------
// TODO 2.
//   Pair overlap detector
//
//   Input:
//     person_a_availability, person_b_availability (bitmask ints)
//
//   Output:
//     return 1 if the two people share at least one available day
//     return 0 otherwise
// -----------------------------------------------------------------------------
bool people_have_overlap(int person_a_availability, int person_b_availability) {
    return 0;
}


// -----------------------------------------------------------------------------
// TODO 3.
//   Imagine that our restaurant needs to schedule two cooks and two servers each week. The
//   schedule can work if every day of the week has at least one cook and one server available. 
//   Write a function to check this.
//
//   Input:
//     cook_a_availability, cook_b_availability,
//     server_a_availability, server_b_availability (bitmask ints)
//
//   Output:
//     return 1 if there exists at least one day where we cannot schedule
//       both a cook and a server
//     return 0 if every day has at least one available cook and server
//
//   Hint:
//     - you'll need to use both bitwise OR and bitwise AND to solve this problem
// -----------------------------------------------------------------------------
bool has_unstaffable_day(int cook_a_availability, int cook_b_availability,
                         int server_a_availability, int server_b_availability) {
    return 0;
}


// -----------------------------------------------------------------------------
// TODO 4.
//   Before your final push, run the full automated test suite for this module.
//
//   From the src/ directory, run:
//       edu_unit m1.lua
// -----------------------------------------------------------------------------
