/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to find roots of a Quadratic Equation
Description   : This program finds the roots of a quadratic
                equation of the form ax² + bx + c = 0.
                It identifies whether the roots are real,
                equal, or complex.
Modules/Function :
                find_roots() – calculates and prints roots
                main() – driver function
DOC/DOM       : 23-12-2025
Author        : SKC
Version       : 1.0 (stable version)
-------------------------------------------------------
*/

/// LINK SECTION
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/// DEFINITION SECTION
#define TRUE 1

/// GLOBAL DECLARATION SECTION
// No global variables required

/// Function Definition Section
// Prints roots of quadratic equation ax² + bx + c = 0
void find_roots(int a, int b, int c)
{
    /// executable section
    // If a is zero, equation is not quadratic
    if (a == 0)
    {
        printf("Invalid quadratic equation\n");
        return;
    }

    int d = (b * b) - (4 * a * c);
    double sqrt_val = sqrt(abs(d));

    // Roots are real and distinct
    if (d > 0)
    {
        printf("Roots are real and different\n");
        printf("%f\n%f\n",
               (double)(-b + sqrt_val) / (2 * a),
               (double)(-b - sqrt_val) / (2 * a));
    }
    // Roots are real and equal
    else if (d == 0)
    {
        printf("Roots are real and same\n");
        printf("%f\n", -(double)b / (2 * a));
    }
    // Roots are complex
    else
    {
        printf("Roots are complex\n");
        printf("%f + i%f\n%f - i%f\n",
               -(double)b / (2 * a),
               sqrt_val / (2 * a),
               -(double)b / (2 * a),
               sqrt_val / (2 * a));
    }
}

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    int a = 1, b = -16, c = 1;

    /// executable section
    find_roots(a, b, c);

    return 0;
}
