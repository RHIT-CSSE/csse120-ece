/*
Compile and run from the Unix command line:
  clang exam1_programming_sample.c -lm -o exam1_programming_sample.bin
  ./exam1_programming_sample.bin

Unit tests for this exam live in exam1_programming_sample.lua. Run them from
this directory:
  edu_unit exam1_programming_sample.lua
*/

#include <stdio.h>

#define ADDON_GPS 0b0001
#define ADDON_WIFI 0b0010
#define ADDON_SUNROOF 0b0100
#define ADDON_AWD 0b1000
#define BASE_COST 25000.0

double prob1(double principal, double rate, double years);
int prob2(int axles);
const char *prob3(int days_since_start);
double prob4(int income);
double prob5(int add_ons);

int main(void) {
    printf("You may call your function(s) here to test them individually.\n");
    return 0;
}

// TODO: Complete each function below.

double prob1(double principal, double rate, double years) {
    return 0.0;
}

int prob2(int axles) {
    return 0;
}

const char *prob3(int days_since_start) {
    return "";
}

double prob4(int income) {
    return 0.0;
}

double prob5(int add_ons) {
    return 0.0;
}
