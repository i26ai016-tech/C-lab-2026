#include <stdio.h>
#include <ctype.h>
int main() {
    char s[300], *p; int words=0, inWord=0;
    printf("Enter a line: "); fgets(s, sizeof(s), stdin);
    for (p=s; *p!='\0'; p++) {
        if (!isspace((unsigned char)*p) && !inWord) { words++; inWord=1; }
        else if (isspace((unsigned char)*p)) inWord=0;
    }
    printf("Number of words = %d", words);
    return 0;
}
