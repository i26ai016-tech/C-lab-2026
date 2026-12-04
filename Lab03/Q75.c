#include <stdio.h>
int main() {
    char a[100], b[100]; int i = 0;
    printf("Enter two strings: ");
    scanf("%99s%99s", a, b);
    while (a[i] == b[i] && a[i] != '\0') i++;
    if (a[i] == b[i]) printf("Strings are equal");
    else if (a[i] < b[i]) printf("First string is smaller");
    else printf("First string is greater");
    return 0;
}
