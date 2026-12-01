/*
This module demonstrates simple BOOLEAN LOGIC using IF statements, including:
    -- Boolean data type
    -- Boolean expressions
    -- comparison operators
    -- logical operators
*/

#include <stdio.h>
#include <stdbool.h>

void boolean_values(void);
void boolean_expressions(void);
void simple_if(int x, int y);
void logical_operators(int a, int b, int c);


int main(void) {
    /* Calls the other functions in this module to demo BOOLEAN
       LOGIC and IF statements */

    boolean_values();
    // boolean_expressions();
    // simple_if(20, 9);
    // logical_operators(5, 8, -12);

    return 0;
}


// -----------------------------------------------------------------------------
// TODO: 1.
//   Read the function below, and predict what it will print. Then, run the
//   program. Did the function generate the output you expected?
//  _
//   In C, all logic is based on BOOLEAN values, which are either true
//   or false. The bool type and true/false values come from stdbool.h.
//   Just like other data types, boolean values can be assigned to variables,
//   printed, passed to functions, etc.
//
//  But the boolean type is a relatively new addition to C.  0 is considered false 
//  and non-zero values are considered true in ifs and elsewhere.  Often in embedded
//  context stdbool does not exist and we must use int or char for boolean values.
// -----------------------------------------------------------------------------
void boolean_values(void) {
    /* Demonstrates the BOOLEAN data type */

    printf("\n----- BOOLEAN VALUES -----\n");

    printf("true %d\n", true);
    printf("false %d\n", false);
    bool boolean_variable = true;
    printf("boolean_variable %d\n", boolean_variable);
}


// -----------------------------------------------------------------------------
// TODO: 2.
//   A BOOLEAN EXPRESSION looks at two values using a COMPARISON OPERATOR,
//   and always evaluates to true or false. We can use these results to
//   control program flow using an IF STATEMENT.
//  _
//   There are 6 COMPARISON OPERATORS:
//       a == b
//       a != b
//       a > b
//       a < b
//       a >= b
//       a <= b
//  _
//   The 6 operators, when combined, give us enough logical power to build
//   sophisticated program flow controls into our code.
//  _
//   Read the function below, and predict what it will print. Then, uncomment
//   the call to boolean_expressions in main above, and run the program.
//   Do the expressions produce the results you expect?
// -----------------------------------------------------------------------------
void boolean_expressions(void) {
    /* Demonstrates BOOLEAN EXPRESSIONS and COMPARISON OPERATORS */

    printf("\n----- BOOLEAN EXPRESSIONS AND COMPARISON OPERATORS -----\n");

    printf("6 == 6 is %d\n", 6 == 6);
    printf("2 != 4 is %d\n", 2 != 4);
    printf("8 > 13 is %d\n", 8 > 13);
    printf("5 < 10 is %d\n", 5 < 10);
    printf("9 >= 9 is %d\n", 9 >= 9);
    printf("7 <= 6 is %d\n", 7 <= 6);
}


// -----------------------------------------------------------------------------
// TODO: 3.
//   We can use any of the COMPARISON OPERATORS as the condition for an
//   IF STATEMENT. If the BOOLEAN EXPRESSION evaluates to true, the code
//   within the IF will be executed. If the expression evaluates to false,
//   the code within the IF will instead be skipped. Any code that follows,
//   but is not inside, the IF STATEMENT will always be executed.
//  _
//   Because the if-statement condition is based on variable values, the
//   results of the program can change! This is the power of IF STATEMENTS!
//  _
//   Follow along with your instructor to learn more about IF STATEMENTS
//   as you write this function.
// -----------------------------------------------------------------------------
void simple_if(int x, int y) {
    /* Demonstrates simple IF-ELSE IF-ELSE STATEMENTS */

    printf("\n----- IF - ELIF - ELSE -----\n");
}


// -----------------------------------------------------------------------------
// TODO: 4.
//   C provides three LOGICAL OPERATORS to allow for more complex
//   BOOLEAN EXPRESSIONS. Instead of relying on a single expression, these
//   operators can be used to combine multiple expressions to represent more
//   complex logic.
//  _
//   There are 3 logical operators:
//       &&      Logical AND
//       ||      Logical OR
//       !       Logical NOT
//  _
//   By combining these logical operators with simple Boolean expressions, we
//   can test more complex conditions.
//  _
//   Read the function below, then uncomment the call to logical_operators
//   in main above and run the program. Make sure you understand how each
//   operator works in the simple examples shown first.
//  _
//   Then, work with your instructor to improve the second part of the
//   function.
// -----------------------------------------------------------------------------
void logical_operators(int a, int b, int c) {
    /* Demonstrates LOGICAL OPERATORS for more complex BOOLEAN EXPRESSIONS */

    printf("\n----- LOGICAL OPERATORS -----\n");
    printf("true && true -> %d\n", true && true);
    printf("true && false -> %d\n", true && false);
    printf("false && false -> %d\n", false && false);
    printf("true || true -> %d\n", true || true);
    printf("true || false -> %d\n", true || false);
    printf("false || false -> %d\n", false || false);
    printf("!true -> %d\n", !true);
    printf("!false -> %d\n", !false);

    return;

    printf("\nTesting a, b, and c\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    if (a > 0) {
        printf("a is positive\n");
    }
    if (b > 0) {
        printf("b is positive\n");
    }
    if (c > 0) {
        printf("c is positive\n");
    }
}


// -----------------------------------------------------------------------------
//   Compile and run your program from the Unix command line:
//       clang m1_boolean_logic.c -o m1_boolean_logic.bin
//       ./m1_boolean_logic.bin
// -----------------------------------------------------------------------------