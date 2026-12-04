#include <stdio.h>
#include <ctype.h>
int main() {
    char s[300]; int i, chars=0, words=0, inWord=0;
    printf("Enter a line: "); fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        chars++;
        if (!isspace((unsigned char)s[i]) && !inWord) { words++; inWord=1; }
        else if (isspace((unsigned char)s[i])) inWord=0;
    }
    printf("Characters=%d\nWords=%d", chars, words);
    return 0;
}

