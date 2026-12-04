#include <stdio.h>
#include <string.h>
int main() {
    char s[200]; int i, j, flag=1;
    printf("Enter string: "); fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    i=0; j=(int)strlen(s)-1;
    while (i<j) { if (s[i]!=s[j]) { flag=0; break; } i++; j--; }
    if (flag) printf("Palindrome string");
    else printf("Not palindrome");
    return 0;
}
