#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200]; int i, count = 0;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        char c = (char)tolower((unsigned char)s[i]);
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') count++;
    }
    printf("Number of vowels = %d", count);
    return 0;
}
