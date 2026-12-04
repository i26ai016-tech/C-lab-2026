#include <stdio.h>
int main() {
    char s[200], rev[200], *p; int len=0, i;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    for (p=s; *p!='\0' && *p!='\n'; p++) len++;
    for (i=0; i<len; i++) rev[i]=*(s+len-1-i);
    rev[len]='\0';
    printf("Reversed copy: %s", rev);
    return 0;
}
