/*
 * Function implementations for m1 birthday helper functions.
 */

#include "m1_funcs.h"

#include <time.h>

static int day_of_year_2024(int month, int day) {
    static const int month_offsets[] = {
        0,   // Jan
        31,  // Feb
        60,  // Mar (leap-year offset)
        91,  // Apr
        121, // May
        152, // Jun
        182, // Jul
        213, // Aug
        244, // Sep
        274, // Oct
        305, // Nov
        335  // Dec
    };

    return month_offsets[month - 1] + day;
}

const char* get_day_of_week(int month, int day, int year) {
    static const char* names[] = {
        "Sunday", "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday"
    };

    struct tm date = {0};
    date.tm_year = year - 1900;
    date.tm_mon = month - 1;
    date.tm_mday = day;
    date.tm_isdst = -1;

    mktime(&date);
    return names[(date.tm_wday + 1) % 7];
}

const char* get_zodiac_sign(int month, int day) {
    if ((month == 3 && day >= 21) || (month == 4 && day <= 19)) {
        return "Aries";
    } else if ((month == 4 && day >= 20) || (month == 5 && day <= 20)) {
        return "Taurus";
    } else if ((month == 5 && day >= 21) || (month == 6 && day <= 20)) {
        return "Gemini";
    } else if ((month == 6 && day >= 21) && (month == 7 && day <= 22)) {
        return "Cancer";
    } else if ((month == 7 && day >= 23) || (month == 8 && day <= 22)) {
        return "Leo";
    } else if ((month == 8 && day >= 23) || (month == 9 && day <= 22)) {
        return "Virgo";
    } else if ((month == 9 && day >= 23) || (month == 10 && day <= 22)) {
        return "Libra";
    } else if ((month == 10 && day >= 23) || (month == 11 && day <= 21)) {
        return "Scorpio";
    } else if ((month == 11 && day >= 22) || (month == 12 && day <= 21)) {
        return "Sagittarius";
    } else if ((month == 12 && day >= 22) || (month == 1 && day <= 19)) {
        return "Capricorn";
    } else if ((month == 1 && day >= 20) || (month == 2 && day <= 18)) {
        return "Aquarius";
    }

    return "Pisces";
}

int days_between(int month1, int day1, int month2, int day2) {
    // this does not take into account leap years, but that's not the bug we want you to find
    int first = day_of_year_2024(month1, day1);
    int second = day_of_year_2024(month2, day2);

    if (second >= first) {
        return second - first;
    }

    // Wrap to the following year when the second date is earlier in the calendar.
    return (2 * 366 - first) + second;
}


// Returns the number of days from (current_month, current_day) to the next
// occurrence of (birth_month, birth_day).
int days_until_next_birthday(int current_month, int current_day,
                             int birth_month, int birth_day) {
    return days_between(current_day, current_month, birth_month, birth_day);
}
