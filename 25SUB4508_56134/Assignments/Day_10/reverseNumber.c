/*
11. Write a C Program to reverse a number.
*/

#include <stdio.h>

int main() {
    int num = 123;
    int rev = 0;

    while(num != 0) {
        int digit = num % 10;
        rev = rev*10+digit;
        num /= 10;
    }
    printf("Reversed number = %d", rev);
    return 0;
}
