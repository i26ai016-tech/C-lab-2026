#include <stdio.h>

int main() {
    int a[10], b[10], temp, i;

    printf("Enter 10 elements for Array 1:\n");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);

    printf("Enter 10 elements for Array 2:\n");
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);

    for (i = 0; i < 10; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("\nAfter swapping:\nArray 1: ");
    for (i = 0; i < 10; i++) printf("%d ", a[i]);

    printf("\nArray 2: ");
    for (i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");

}