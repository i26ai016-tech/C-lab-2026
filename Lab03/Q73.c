#include <stdio.h>
int main() {
    char s[200], t[200]; int i = 0;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    while (s[i] != '\0') { t[i] = s[i]; i++; }
    t[i] = '\0';
    printf("Copied string: %s", t);
    return 0;
}
