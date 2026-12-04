#include <stdio.h>
#include <ctype.h>
int isVowel(char c) {
    c = tolower((unsigned char)c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}
int main() {
    char c; printf("Enter character: "); scanf(" %c", &c);
    if (isVowel(c)) printf("Vowel");
    else printf("Not a vowel");
    return 0;
}
