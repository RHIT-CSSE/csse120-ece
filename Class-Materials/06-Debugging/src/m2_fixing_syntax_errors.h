/*
 * Declarations for functions implemented in m2_fixing_syntax_errors.c.
 */

#ifndef M2_FIXING_SYNTAX_ERRORS_H
#define M2_FIXING_SYNTAX_ERRORS_H

typedef struct {
    int larger;
    int absolute_difference;
} ComparisonResult;

const char* detect_point_location(int x, int y);
ComparisonResult compare_numbers(int a, int b);

#endif
