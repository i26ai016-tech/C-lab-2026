#include <stdio.h>
#include <ctype.h>
int main() {
    char s[300]; int i, lower=0, upper=0, digit=0, special=0;
    printf("Enter a line: "); fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (islower(c)) lower++;
        else if (isupper(c)) upper++;
        else if (isdigit(c)) digit++;
        else if (c != ' ' && c != '\t') special++;
    }
    printf("Lowercase=%d Uppercase=%d Digits=%d Special=%d", lower, upper, digit, special);
    return 0;
}
