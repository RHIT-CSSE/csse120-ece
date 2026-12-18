/*
 * m3 accumulation examples: REFERENCE SAMPLE ONLY.
 *
 * There is NO work to do in this file. The functions are complete examples for
 * students to read; the tests in m3.lua are unscored demonstrations.
 *
 * Build and run from the src/ directory:
 *   clang m3_funcs.c -lm -o m3_funcs.bin
 *   ./m3_funcs.bin
 *
 * The tests call the functions directly; edu_unit keeps main() in the file
 * while the generated harness calls the tested functions.
 */

#include <stdio.h>

int sum_series_range(int n, int m) {
    /*
     * Returns the sum of the integers n, n+1, n+2, n+3 ... m, inclusive,
     * for the given integers n and m, where n <= m.
     */

    // Using the two-argument range style in C.
    int total = 0;
    for (int k = n; k <= m; k++) {
        total = total + k;
    }
    return total;

    // Using a single-argument range style in C (shift by n).
    // total = 0;
    // for (int k = 0; k < (m - n + 1); k++) {
    //     total = total + (k + n);
    // }
    // return total;

}

int sum_squares(int n) {
    /*
     * Returns the sum of the squares of the integers 1, 2, 3, ... n,
     * inclusive, for the given n.
     */

    // Using the single-argument range style in C via a 0-based index.
    int total = 0;
    for (int k = 0; k < n; k++) {
        total = total + (k + 1) * (k + 1);
    }
    return total;

    // Alternate single-argument style: include 0^2 in the sum.
    // total = 0;
    // for (int k = 0; k <= n; k++) {
    //     total = total + k * k;
    // }
    // return total;

    // Two-argument range style in C.
    // total = 0;
    // for (int k = 1; k <= n; k++) {
    //     total = total + k * k;
    // }
    // return total;

}

int sum_arithmetic_series(int n, int m, int r) {
    /*
     * Given three integers n, m, and r, with n <= m, returns the sum of the
     * series n + n+r + n+2r + n+3r ... n+xr, such that n+xr is less than or
     * equal to m.
     */

    int total = 0;
    for (int k = n; k <= m; k += r) {
        total = total + k;
    }
    return total;

    // Alternate equivalent style: manual stepping in loop body.
    // total = 0;
    // for (int k = n; k <= m; ) {
    //     total = total + k;
    //     k = k + r;
    // }
    // return total;
}

int series_product(int m, int n) {
    /*
     * Given two integers m and n, with m <= n, returns the product of
     * integers between m and n (inclusive).
     */

    int product = 1;
    for (int k = m; k <= n; k++) {
        product = product * k;
    }
    return product;

    // Single-argument range style in C (shift by m).
    // product = 1;
    // for (int k = 0; k < (n - m + 1); k++) {
    //     product = product * (k + m);
    // }
    // return product;

    // Explicit +1 step style in C.
    // product = 1;
    // for (int k = m; k <= n; k += 1) {
    //     product = product * k;
    // }
    // return product;
}

int count_multiples_of_three(int m, int n) {
    /*
     * Returns the number of integers between m and n (inclusive)
     * that are multiples of 3.
     */

    int count = 0;
    for (int k = m; k <= n; k++) {
        if (k % 3 == 0) {
            count = count + 1;
        }
    }
    return count;

    // Single-argument range style in C (shift by m).
    // count = 0;
    // for (int k = 0; k < (n - m + 1); k++) {
    //     if ((k + m) % 3 == 0) {
    //         count = count + 1;
    //     }
    // }
    // return count;

}

int main(void) {
    // Feel free to change the function arguments, add function calls, etc.
    printf("sum_series_range: %d\n", sum_series_range(5, 10));
    printf("sum_squares: %d\n", sum_squares(5));
    printf("sum_multiples: %d\n", sum_arithmetic_series(3, 11, 2));

    return 0;
}
