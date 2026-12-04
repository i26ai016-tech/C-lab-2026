#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp; int ch, count=0;
    fp=fopen("input.txt","r");
    if (fp==NULL) { printf("Cannot open input.txt"); return 1; }
    while ((ch=fgetc(fp))!=EOF) {
        ch=tolower((unsigned char)ch);
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') count++;
    }
    fclose(fp);
    printf("Number of vowels in file = %d", count);
    return 0;
}
