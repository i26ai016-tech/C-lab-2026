#include <stdio.h>
int main() {
    char s[200], oldc, newc; int i;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &oldc, &newc);
    for (i=0; s[i]!='\0'; i++) if (s[i]==oldc) s[i]=newc;
    printf("Result: %s", s);
    return 0;
}
