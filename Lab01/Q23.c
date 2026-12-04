
#include <stdio.h>

int main() {
    int base, exponent, result = 1;
    int i;

    printf("Enter the base: ");
    scanf("%d", &base);

    printf("Enter the exponent: ");
    scanf("%d", &exponent);

    for(i = 0; i < exponent; i++) {
        result *= base;
    }

    printf("Result: %d\n", result);

    return 0;
}