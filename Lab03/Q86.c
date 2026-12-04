#include <stdio.h>
int main() {
    char name[100]; int i;
    printf("Enter your name: "); fgets(name, sizeof(name), stdin);
    for (i=0; name[i]!='\0' && name[i]!='\n'; i++)
        printf("%c = %d\n", name[i], (unsigned char)name[i]);
    return 0;
}
