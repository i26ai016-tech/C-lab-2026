#include <stdio.h>

int main() {
    float a, b, result;
    int operator;


    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("1=Addition\n2=Subtraction\n3=Multiplication\n4=Division\n");
    printf("Enter a number (1,2,3,4): ");
    scanf(" %d", &operator);

    switch(operator) {
        case 1:
            result = a + b;
            break;
        case 2:
            result = a - b;
            break;
        case 3:
            result = a * b;
            break;
        case 4:
            if(b != 0) {
                result = a / b;
            } else {
                printf("Error: Division by zero is not allowed.\n");
                return 1;
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
       