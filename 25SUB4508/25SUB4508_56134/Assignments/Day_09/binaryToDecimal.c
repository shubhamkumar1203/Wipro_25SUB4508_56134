/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to convert Binary number to Decimal
Description   : This program converts a given binary number
                into its equivalent decimal representation
                using positional base-2 calculation.
Modules/Function :
                main() – performs binary to decimal conversion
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
int N = 11011;
int a = 1;
int ans = 0;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    // No local variables required

    /// executable section
    while (N != 0)
    {
        ans = ans + (N % 10) * a;
        N = N / 10;
        a = a * 2;
    }

    printf("%d\n", ans);

    return 0;
}
