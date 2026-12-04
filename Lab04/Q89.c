#include <stdio.h>
int main() {
    int a[5], b[5], i, *p=a, *q=b;
    printf("Enter 5 elements: ");
    for (i=0; i<5; i++) scanf("%d", p+i);
    for (i=0; i<5; i++) *(q+i)=*(p+4-i);
    printf("Reverse copied array: ");
    for (i=0; i<5; i++) printf("%d ", *(q+i));
    return 0;
}
