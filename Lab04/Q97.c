#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200], *p; int count=0;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    for (p=s; *p!='\0'; p++) {
        char c=(char)tolower((unsigned char)*p);
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') count++;
    }
    printf("Number of vowels = %d", count);
    return 0;
}
