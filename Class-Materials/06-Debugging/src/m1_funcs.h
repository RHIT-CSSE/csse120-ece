/*
 * Declarations for m1 birthday helper functions.
 */

#ifndef M1_FUNCS_H
#define M1_FUNCS_H

const char* get_day_of_week(int month, int day, int year);
const char* get_zodiac_sign(int month, int day);
int days_between(int month1, int day1, int month2, int day2);
int days_until_next_birthday(int current_month, int current_day,
                             int birth_month, int birth_day);

#endif
