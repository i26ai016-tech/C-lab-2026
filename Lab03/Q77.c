#include <stdio.h>
#include <string.h>
int main() {
    char a[200], b[100], copy[200], rev[200]; int i, len;
    printf("Enter first string: "); fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter second string: "); fgets(b, sizeof(b), stdin);
    b[strcspn(b, "\n")] = '\0';
    printf("Length of first string = %zu\n", strlen(a));
    strcpy(copy, a); printf("Copy = %s\n", copy);
    strcat(a, b); printf("Concatenation = %s\n", a);
    printf("Comparison = %d\n", strcmp(copy, b));
    len = (int)strlen(copy);
    for (i = 0; i < len; i++) rev[i] = copy[len-1-i];
    rev[len] = '\0'; printf("Reverse = %s", rev);
    return 0;
}

