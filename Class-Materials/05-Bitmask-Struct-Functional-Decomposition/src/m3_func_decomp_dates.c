/*
This module provides FUNCTIONAL DECOMPOSITION practice problems in C.

The detailed description for each problem appears directly above the
function that implements it.

Tests live in m3.lua. Run them from this folder with:
    edu_unit m3.lua
*/

#include <stdbool.h>


// -----------------------------------------------------------------------------
// GIVEN FUNCTION.
//   Leap-year checker (already implemented for students)
//
//   Input:
//     year (int)
//
//   Output:
//     return true if year is a leap year in the Gregorian calendar
//     return false otherwise
// -----------------------------------------------------------------------------
bool is_leap_year(int year) {
    if (year % 400 == 0) {
        return true;
    }
    if (year % 100 == 0) {
        return false;
    }
    return year % 4 == 0;
}




// -----------------------------------------------------------------------------
// TODO 1.
//   Validates if the day is actually possible given the number of days
//   in the month.  You can assume the year is a valid positive year.
//
//   Input:
//     month, day, year (ints)
//
//   Output:
//     return true if the date is valid
//     return false otherwise
//
//   Examples:
//     2/29/2024 -> true
//     2/29/2023 -> false
//     11/31/2026 -> false
// -----------------------------------------------------------------------------
bool is_valid_date(int month, int day, int year) {
    return false;
}


// -----------------------------------------------------------------------------
// TODO 2.
//   Days remaining in month
//
//   Input:
//     month, day, year (ints)
//
//   Output:
//     return number of days remaining in the month after this day
//     return -1 for an invalid date
//
//   Examples:
//     3/10/2026 -> 21
//     2/29/2024 -> 0
// -----------------------------------------------------------------------------
int days_remaining_in_month(int month, int day, int year) {
    return 0;
}





// -----------------------------------------------------------------------------
// TODO 3.
//   Is second date within 10 days of first date?
//
//   Input:
//     first_month, first_day, first_year,
//     second_month, second_day, second_year (ints)
//
//   You can assume the dates are valid and the second date is on/after the first date.
//
//   Output:
//     return true if second date is 0-10 days after first date
//     return false otherwise
//
// -----------------------------------------------------------------------------
bool is_within_10_days(int first_month, int first_day, int first_year,
                       int second_month, int second_day, int second_year) {
    return false;

}
