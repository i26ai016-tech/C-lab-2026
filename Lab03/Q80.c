
#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200]; int i;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++)
        s[i] = (char)toupper((unsigned char)s[i]);
    printf("Uppercase string: %s", s);
    return 0;
}
