/*
 * Main program for m1 birthday facts.
 * 
 * NOTE we want to build with debugging symbols - that's -g
 *
 * Build and run from the src/ directory:
 *   clang m1_main.c m1_funcs.c -g -lm -o m1_main.bin
 *   ./m1_main.bin
 */

#include <stdio.h>
#include <time.h>

#include "m1_funcs.h"

int main(void) {
    int month;
    int day;
    int year;

    printf("Tell me your birthday, and I'll tell you some facts about that day!\n");
    printf("\nIn what month were you born? (1-12) ");
    fflush(stdout);
    scanf("%d", &month);
    printf("What day of that month were you born? ");
    fflush(stdout);
    scanf("%d", &day);
    printf("What year were you born? ");
    fflush(stdout);
    scanf("%d", &year);

    printf("\nYou were born on a %s\n", get_day_of_week(month, day, year));
    printf("Your zodiac sign is %s\n", get_zodiac_sign(month, day));

    time_t now = time(NULL);
    struct tm today = *localtime(&now);
    int current_month = today.tm_mon + 1;
    int current_day = today.tm_mday;

    int days_until = days_until_next_birthday(current_month, current_day,
                                              month, day);
    if (days_until == 0) {
        printf("Happy Birthday!\n");
    } else {
        printf("There are %d days until your next birthday\n",
               days_until);
    }

    return 0;
}
