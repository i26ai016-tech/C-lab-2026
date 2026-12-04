#include <stdio.h>

int main() {
    int n, i, max, second_max, num;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    scanf("%d", &num);
    max = num;
    second_max = num;
    for (i = 1; i < n; i++) {
        scanf("%d", &num);
        if (num > max) {
            second_max = max;
            max = num;
        } else if (num > second_max && num != max) {
            second_max = num;
        }
    }
    printf("Maximum number: %d\n", max);
    printf("Second maximum number: %d\n", second_max);
    return 0;
}