#include <stdio.h>
int main() {
    char s[200], *p; int total=0, without=0;
    printf("Enter a line: "); fgets(s, sizeof(s), stdin);
    for (p=s; *p!='\0' && *p!='\n'; p++) {
        total++;
        if (*p!=' ' && *p!='\t') without++;
    }
    printf("Length including spaces = %d\nLength excluding spaces = %d", total, without);
    return 0;
}
