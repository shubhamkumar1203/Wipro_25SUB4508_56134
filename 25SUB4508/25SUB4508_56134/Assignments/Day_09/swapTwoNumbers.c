/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to swap two numbers without using extra space
Description   : This program swaps two integer values using
                arithmetic operations without using any
                temporary variable.
Modules/Function :
                main() – performs swapping logic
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
int x = 10;
int y = 20;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    // No local variables required

    /// executable section
    printf("Before Swapping:\n");
    printf("x: %d , y: %d\n", x, y);

    // Swapping without using extra variable
    x = x + y;
    y = x - y;
    x = x - y;

    printf("After Swapping:\n");
    printf("x: %d , y: %d\n", x, y);

    return 0;
}
