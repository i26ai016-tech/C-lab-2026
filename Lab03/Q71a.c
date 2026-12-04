#include <stdio.h>
int length(char s[]) {
    int i = 0; while (s[i] != '\0') i++; return i;
}
int main() {
    char s[200];
    printf("Enter a line: "); fgets(s, sizeof(s), stdin);
    printf("Length = %d", length(s));
    return 0;
}
