#include <stdio.h>

int main() {
    int a[10], b[10], sum[10], i;

    printf("Enter 10 integers for first array:\n");
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);

    printf("Enter 10 integers for second array:\n");
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);

    for (i = 0; i < 10; i++) {
        sum[i] = a[i] + b[i];
    }

    printf("Sum array:\n");
    for (i = 0; i < 10; i++) printf("%d ", sum[i]);
    printf("\n");

}