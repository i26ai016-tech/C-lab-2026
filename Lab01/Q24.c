#include <stdio.h>

int main() {
    float x, y;
    int n;

    // Input values for x and n
    printf("Enter the value of x: ");
    scanf("%f", &x);
    printf("Enter the integer value of n: ");
    scanf("%d", &n);
    if (n == 1) {
        y = 1 + x;
    } 
    else if (n == 2) {
        y = 1 + (x / n);
    } 
    else if (n == 3) {
        y = 1 + (x * x * x);
    } 
    else { 
        y = 1 + (n * x);
    }

    printf("The value of Y(%.2f, %d) is: %.2f\n", x, n, y);

    return 0;
}