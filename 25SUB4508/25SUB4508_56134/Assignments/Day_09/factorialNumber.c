/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to calculate Factorial of a number
Description   : This program calculates the factorial of a
                given number using an iterative approach
                with a for loop.
Modules/Function :
                main() – calculates factorial using for loop
DOC/DOM       : 23-12-2025
Author        : SKC
Version       : 1.0 (stable version)
-------------------------------------------------------
*/

/// LINK SECTION
#include <stdio.h>

/// DEFINITION SECTION
#define TRUE 1

/// GLOBAL DECLARATION SECTION
// No global variables required

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    int n = 5;
    int fact = 1;

    /// executable section
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial of %d is %d\n", n, fact);

    return 0;
}
