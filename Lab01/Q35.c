#include <stdio.h>

int main() {
    int n, sum = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0 || sum > 9) {
        if (n == 0) {
            n = sum;
            sum = 0;
        }
        digit = n % 10;
        sum += digit;
        n /= 10;
    }
    printf("Single digit answer: %d\n", sum);
    return 0;
}