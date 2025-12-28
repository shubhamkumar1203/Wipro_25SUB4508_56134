/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to check whether a number is Prime or not
Description   : This program checks whether a given integer
                is a prime number using counting method.
Modules/Function :
                main() – checks prime condition
DOC/DOM       : 23-12-2025
Author        : BT
Version       : 1.0 (stable version)
-------------------------------------------------------
*/

/// LINK SECTION
#include <stdio.h>

/// DEFINITION SECTION
#define TRUE 1

/// GLOBAL DECLARATION SECTION
int num = 7;
int count = 0;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    int i;

    /// executable section
    if (num <= 1)
    {
        printf("%d is not a Prime Number\n", num);
    }
    else
    {
        for (i = 1; i <= num; i++)
        {
            if (num % i == 0)
                count++;
        }

        if (count > 2)
            printf("%d is not a Prime Number\n", num);
        else
            printf("%d is a Prime Number\n", num);
    }

    return 0;
}