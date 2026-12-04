#include <stdio.h>

int main() {
    int n, i;
    int sum_odd = 0, sum_even = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        if(i % 2 == 0) {
            sum_even += i;
        } else {
            sum_odd += i;
        }
    }

    printf("Sum of even numbers from 1 to %d is: %d\n", n, sum_even);
    printf("Sum of odd numbers from 1 to %d is: %d\n", n, sum_odd);

    return 0;
}