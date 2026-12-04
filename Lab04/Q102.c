#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp; int ch, prev='\n', chars=0, words=0, lines=0, inWord=0, any=0;
    fp=fopen("input.txt","r");
    if (fp==NULL) { printf("Cannot open input.txt"); return 1; }
    while ((ch=fgetc(fp))!=EOF) {
        any=1; chars++;
        if (ch=='\n') lines++;
        if (!isspace((unsigned char)ch) && !inWord) { words++; inWord=1; }
        else if (isspace((unsigned char)ch)) inWord=0;
        prev=ch;
    }
    if (any && prev!='\n') lines++;
    fclose(fp);
    printf("Characters=%d\nWords=%d\nLines=%d",chars,words,lines);
    return 0;
}
