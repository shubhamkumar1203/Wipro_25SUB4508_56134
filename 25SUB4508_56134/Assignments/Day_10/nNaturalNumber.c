/*
17. Write a Program in C to Print all natural numbers
    up to N without using a semi-colon.
*/

#include <stdio.h>

int main() 
{
    int i = 1, n;
    printf("Enter a natural number: ");
    scanf("%d", &n);

    while (i <= n && printf("%d ", i++))
    {}
    return 0;
}

