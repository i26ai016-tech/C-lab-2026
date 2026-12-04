#include <stdio.h>
int main() {
    char s[200], ch; int i, found = 0;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    printf("Enter character to search: "); scanf("%c", &ch);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == ch) { found = 1; break; }
    if (found) printf("Character is present");
    else printf("Character is not present");
    return 0;
}
