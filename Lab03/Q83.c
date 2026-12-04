#include <stdio.h>
#include <string.h>
int main() {
    char s[200], t; int i, j, n;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; n = (int)strlen(s);
    for (i = 0; i < n-1; i++)
        for (j = 0; j < n-1-i; j++)
            if (s[j] > s[j+1]) { t=s[j]; s[j]=s[j+1]; s[j+1]=t; }
    printf("Sorted string: %s", s);
    return 0;
}
