/*
This module demonstrates how to get INPUT from the CONSOLE, and how
to convert that input to the correct DATA TYPE via TYPECASTING to:
  -- ints (integers)
  -- floats (floating point numbers)
  -- strings.

Also includes simple IF statements and an introduction to format strings.
*/

#include <stdio.h>
#include <math.h>

void input_a_string(void);
void input_an_integer(void);
void input_a_float(void);


// -----------------------------------------------------------------------------
// TODO: 1.
//   Read this program, making note of the differences between the three uses
//   of the scanf() function.
//  _
//   In C, we use scanf() to read user input from the console. Unlike Python's
//   input() function, scanf() writes directly into a variable using a FORMAT
//   SPECIFIER that tells it the data type to expect:
//       %s  for strings (character arrays)
//       %d  for integers
//       %f  for floats (floating point numbers)
//  _
//   The & ("address of") operator is required before the variable name for
//   numeric types so scanf() knows where in memory to store the result.
//   For char arrays (strings), the array name is already an address, so
//   & is not used.
//  _
//   Once we've read the input into a variable, we use it as usual.
// -----------------------------------------------------------------------------

int main(void) {
    input_a_string();
    input_an_integer();
    input_a_float();
    return 0;
}


void input_a_string(void) {
    /* Example: how to INPUT a STRING from the Console. */

    printf("\n");
    printf("-----------------------------------------------\n");
    printf("CONSOLE INPUT of a STRING:\n");
    printf("-----------------------------------------------\n");

    // Using the scanf() function to read a string
    char name[100];
    printf("Enter your name: ");
    scanf("%99s", name);

    printf("\n");
    printf("Hi, %s!   %s!   %s\n", name, name, name);
    printf("  Did you hear that echo?\n");
}


void input_an_integer(void) {
    /* Example: how to INPUT an INTEGER from the Console. */

    printf("\n");
    printf("-----------------------------------------------\n");
    printf("CONSOLE INPUT of an INTEGER:\n");
    printf("-----------------------------------------------\n");

    // Using scanf() to read an integer directly into an int variable
    int age;
    printf("How old are you? ");
    scanf("%d", &age);

    // Print age in months (no str() needed - printf handles mixed types)
    printf("\n");
    printf("That is %d months!\n", age * 12);

    // Use an IF statement to determine if the user is old enough to
    // adopt a pet from the Terre Haute Humane Society
    if (age >= 21) {
        printf("You're old enough to adopt from the Terre Haute Humane Society!\n");
    } else {
        printf("You will be able to adopt in %d years.\n", 21 - age);
    }
}


void input_a_float(void) {
    /* Example: how to INPUT a FLOAT (floating point number) from the Console */

    printf("\n");
    printf("-----------------------------------------------\n");
    printf("CONSOLE INPUT of a FLOATING POINT number:\n");
    printf("-----------------------------------------------\n");

    // Using scanf() to read a float directly into a double variable
    double money;
    printf("How much money do you have? ");
    scanf("%lf", &money);

    // Compute how many potatoes we can buy, and round the result
    // to a whole number.
    int potatoes_2015 = (int) round((money / 6.46) * 10);
    int potatoes_1900 = (int) round((money / 0.140) * 10);

    printf("According to Infoplease\n");
    printf("at http://www.infoplease.com/ipa/A0873707.html\n");

    // Print the money value with exactly 2 decimal places.
    // In C we use printf format specifiers directly: %.2f gives 2 decimal places.
    printf("your $%.2f\n", money);

    // Print the potato values using printf format specifiers.
    printf(" -- would buy you %d pounds of potatoes in 2015.\n", potatoes_2015);
    printf(" -- would buy you %d pounds of potatoes in 1900!\n", potatoes_1900);
}


// -----------------------------------------------------------------------------
//   Compile and run your program from the Unix command line:
//       clang m2_console_input.c -lm -o m2_console_input.bin
//       ./m2_console_input.bin
// -----------------------------------------------------------------------------
