/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to replace all 0 digits with 1 in a number
Description   : This program replaces every occurrence of digit
                0 with digit 1 in a given integer number.
Modules/Function :
                main() – replaces digits using arithmetic operations
DOC/DOM       : 23-12-2025
Author        : SKC
Version       : 1.0 (stable version)
-------------------------------------------------------
*/

/// LINK SECTION
#include <stdio.h>
#include <math.h>

/// DEFINITION SECTION
#define TRUE 1

/// GLOBAL DECLARATION SECTION
int N = 102301;
int ans = 0;
int i = 0;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    // No local variables required

    /// executable section
    while (N != 0)
    {
        // Condition to replace 0 with 1
        if (N % 10 == 0)
            ans = ans + 1 * pow(10, i);
        else
            ans = ans + (N % 10) * pow(10, i);

        N = N / 10;
        i++;
    }

    printf("%d\n", ans);

    return 0;
}
