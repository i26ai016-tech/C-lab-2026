#include <stdio.h>
int main() {
    char s[200]; int i = 0;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    while (s[i] != '\0' && s[i] != '\n') i++;
    printf("Length = %d", i);
    return 0;
}
