#include <stdio.h>
long long fact(int n) {
    long long f = 1; int i;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}
int main() {
    int n, r;
    printf("Enter n and r: "); scanf("%d%d", &n, &r);
    if (n < 0 || r < 0 || r > n) printf("Invalid input");
    else printf("nCr = %lld", fact(n) / (fact(r) * fact(n-r)));
    return 0;
}
