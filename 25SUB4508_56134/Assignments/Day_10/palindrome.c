/* 
12. Write a C Program to check if a number is palindrome or not. 
*/

#include <stdio.h>

int main() {
    int num = 123;
    int orginal = num;
    int rev = 0;

    while(num != 0) {
        int digit = num % 10;
        rev = rev*10+digit;
        num /= 10;
    }

    if(rev == orginal) {
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }
    return 0;
}
