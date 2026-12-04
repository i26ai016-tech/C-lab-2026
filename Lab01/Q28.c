#include <stdio.h>

int main() {
    int n, original_n, remainder, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    original_n = n;

    while(n != 0) {
        remainder = n % 10;
        sum += remainder * remainder * remainder;
        n /= 10;
    }

    if(sum == original_n) {
        printf("%d is an Armstrong number.\n", original_n);
    } else {
        printf("%d is not an Armstrong number.\n", original_n);
    }

    return 0;
}