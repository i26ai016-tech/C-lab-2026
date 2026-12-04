#include <stdio.h>
struct Employee { int number; char name[50]; float basicPay; };
int main() {
    struct Employee emp[50], *p=emp; int n, i;
    printf("Enter number of employees (max 50): "); scanf("%d", &n);
    if (n<1 || n>50) return 0;
    for (i=0; i<n; i++) {
        printf("Enter employee number, name and basic pay: ");
        scanf("%d %49s %f", &(p+i)->number, (p+i)->name, &(p+i)->basicPay);
    }
    printf("\nEmployee List\n");
    for (i=0; i<n; i++)
        printf("%d  %s  %.2f\n", (p+i)->number, (p+i)->name, (p+i)->basicPay);
    return 0;
}
