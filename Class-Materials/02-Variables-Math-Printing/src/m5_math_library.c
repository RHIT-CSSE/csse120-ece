/*
Permits exploration of the C math library.
*/


int main(void) {
    // -------------------------------------------------------------------------
    // TODO: 1.
    //   Simple operations (+-*/, etc.) are built into C.
    //   Other operations are defined in libraries that must be
    //   included in your program for you to use them.
    //  _
    //   Add the following statement near the TOP of this file
    //   to use the math library:
    //  _
    //      #include <math.h>
    //  _
    //   Also, when you compile from the Unix command line, you must link
    //   the math library with -lm like this:
    //      clang m5_math_library.c -lm -o m5_math_library.bin
    // -------------------------------------------------------------------------

    // -------------------------------------------------------------------------
    // TODO: 2.
    //   To access things defined in the math library, we call functions such as:
    //       cos(...)
    //  _
    //   When we use the cosine function from the math library, we are referencing
    //   a separate block of code to compute the cosine of a number.
    //  _
    //   Write code that computes 25 plus the cosine of 2.6.
    // -------------------------------------------------------------------------


    // -------------------------------------------------------------------------
    // TODO: 3.
    //   Using the math library, apply the Pythagorean theorem to calculate the
    //   hypotenuse of a triangle whose legs have values  a = 2  and  b = 8,
    //   then print the result.
    // -------------------------------------------------------------------------


    // -------------------------------------------------------------------------
    // TODO: 4.
    //   Libraries can also contain useful values in addition to functions.
    //   Use the math library to compute the area of a circle with radius 5.
    // -------------------------------------------------------------------------


    // -------------------------------------------------------------------------
    // TODO: 5.
    //   Ensure that no yellow TODO markers remain,
    //   verify that your code works.
    //  _
    //   If you've set up a personal repo, maybe commit and push your work now.
    //   Pushing is optional; Gradescope is where you submit your work.
    //  _
    //   From the Unix command line:
    //      git add m5_math_library.c
    //      git commit -m "progress on m5"
    //      git push
    // -------------------------------------------------------------------------

    return 0;
}

/*
Compile and run from the Unix command line:
  Note: the -lm part links the math library.
  clang m5_math_library.c -lm -o m5_math_library.bin
  ./m5_math_library.bin

Unit tests for this module live in m5.lua. Run them from this directory:
  edu_unit m5.lua
*/
