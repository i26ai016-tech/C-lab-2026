#include <stdio.h>  

int main() {
    int n, original_n, reversed_n = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &n);
    original_n = n;

    while(n != 0) {
        remainder = n % 10;
        reversed_n = reversed_n * 10 + remainder;
        n /= 10;
    }

    if(original_n == reversed_n) {
        printf("%d is a palindrome number.\n", original_n);
    } else {
        printf("%d is not a palindrome number.\n", original_n);
    }

    return 0;
}