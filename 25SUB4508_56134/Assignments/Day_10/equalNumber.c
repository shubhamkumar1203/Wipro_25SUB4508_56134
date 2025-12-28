/*
13. Write a C Program to check if two numbers
    are equal without using the comparison operator. 
*/

#include <stdio.h>

int main()
{
    int x = 1;
    int y = 2;

    if (!(x ^ y))
        printf(" %d is equal to %d ", x, y);
    else
        printf(" %d is not equal to %d ", x, y);

    return 0;
}