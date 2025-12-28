/* 
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to find the largest of three integers
Description   : This program compares three integers and prints
                the largest among them using if–else ladder.
Modules/Function :
                main() – reads values and finds the largest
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
int a, b, c;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    a = 10;
    b = 25;
    c = 34;

    /// executable section
    if (a > b && a > c)
        printf("%d\n", a);

    else if (b > a && b > c)
        printf("%d\n", b);

    else
        printf("%d\n", c);

    return 0;
}