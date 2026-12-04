#include <stdio.h>

int main() {
    int n, i, max, min, num;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    scanf("%d", &num);
    max = num;
    min = num;
    for (i = 1; i < n; i++) {
        scanf("%d", &num);
        if (num > max) {
            max = num;
        }
        if (num < min) {
            min = num;
        }
    }
    printf("Maximum number: %d\n", max);
    printf("Minimum number: %d\n", min);
    return 0;
}