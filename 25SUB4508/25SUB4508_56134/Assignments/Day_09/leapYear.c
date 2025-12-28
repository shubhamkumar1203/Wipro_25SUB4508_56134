/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to check whether a year is Leap Year or not
Description   : This program checks whether a given year is a
                leap year based on divisibility rules of
                400, 100, and 4.
Modules/Function :
                leap_year() – checks leap year condition
                main() – driver function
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

/// Function Definition Section
void leap_year(int year)
{
    /// executable section
    if (year % 400 == 0)
        printf("%d is a leap year.\n", year);
    else if (year % 100 == 0)
        printf("%d is not a leap year.\n", year);
    else if (year % 4 == 0)
        printf("%d is a leap year.\n", year);
    else
        printf("%d is not a leap year.\n", year);
}

/// main() Function Section / Driver Code
int main()
{
    /// executable section
    leap_year(2000);
    leap_year(2002);
    leap_year(2008);

    return 0;
}
