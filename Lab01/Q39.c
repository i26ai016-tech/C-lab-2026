#include <stdio.h>

int main() {
    int i, j , n;
    double factorial, sum = 0;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        factorial = 1;
        for(j = 1; j <= i; j++) {
            factorial *= j;
        }
        sum += i / factorial;
    }

    printf("Sum of the series is: %lf\n", sum);

    return 0;
}