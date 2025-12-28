/*
---------------- DOCUMENTATION SECTION ----------------
Documentation : Program to calculate Compound Interest
Description   : This program calculates the compound interest
                for a given principal amount, rate of interest,
                and time using the compound interest formula.
Modules/Function :
                main() – calculates compound interest
DOC/DOM       : 23-12-2025
Author        : SKC
Version       : 1.0 (stable version)
-------------------------------------------------------
*/

// LINK SECTION
#include <stdio.h>
#include <math.h>

// DEFINITION SECTION
#define TRUE 1

// GLOBAL DECLARATION SECTION
double principal = 1450;
double rate = 3;
double time = 5;

// main() Function Section / Driver Code
int main()
{
    // local declaration section
    double amount, CI;

    // executable section
    amount = principal * (pow((1 + rate / 100), time));
    CI = amount - principal;

    printf("Compound Interest is : %lf\n", CI);

    return 0;
}
