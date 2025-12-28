/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to check whether a number is Armstrong or not
Description   : This program checks whether a given number
                is an Armstrong number. An Armstrong number
                is a number equal to the sum of its digits
                raised to the power of the number of digits.
Modules/Function :
                main() – checks Armstrong number condition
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
int num = 153;

/// main() Function Section / Driver Code
int main()
{
    /// local declaration section
    int temp, remainder, digits = 0;
    int sum = 0;

    /// executable section
    temp = num;

    // Count number of digits
    while (temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = num;

    // Calculate Armstrong sum
    while (temp != 0)
    {
        remainder = temp % 10;
        sum = sum + pow(remainder, digits);
        temp = temp / 10;
    }

    // Check condition
    if (sum == num)
        printf("%d is an Armstrong Number\n", num);
    else
        printf("%d is not an Armstrong Number\n", num);

    return 0;
}
