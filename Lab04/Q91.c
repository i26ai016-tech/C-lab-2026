#include <stdio.h>
int main() {
    int n, *p=&n;
    printf("Enter number: "); scanf("%d", &n);
    printf("Square = %d\nCube = %d", (*p)*(*p), (*p)*(*p)*(*p));
    return 0;
}

