#include <stdio.h>
#define N 5
int maximum(int a[], int n) {
    int i, max = a[0];
    for (i = 1; i < n; i++) if (a[i] > max) max = a[i];
    return max;
}
int main() {
    int a[N], i;
    printf("Enter %d elements: ", N);
    for (i = 0; i < N; i++) scanf("%d", &a[i]);
    printf("Maximum = %d", maximum(a, N));
    return 0;
}
