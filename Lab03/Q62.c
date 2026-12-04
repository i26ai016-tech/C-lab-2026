#include <stdio.h>
int power(int a, int b) {
    int p = 1; while (b--) p *= a; return p;
}
int armstrong(int n) {
    int t = n, digits = 0, sum = 0;
    do { digits++; t /= 10; } while (t != 0);
    t = n;
    do { sum += power(t % 10, digits); t /= 10; } while (t != 0);
    return sum == n;
}
int main() {
    int n; printf("Enter number: "); scanf("%d", &n);
    if (armstrong(n)) printf("Armstrong number");
    else printf("Not Armstrong");
    return 0;
}
