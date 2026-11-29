#include <stdio.h>
int main ()
{
char ch;
printf("enter your character :");
scanf("%c",&ch);
if (ch >='a' && ch <='z')
{
    printf("small case letter");
}
else if (ch >='A' && ch <='Z')
{
    printf("upper case letter");
}
else if(ch >='0' && ch <= '9')
{
    printf("integer ");
}
else
{
    printf ("special character");
}
return 0;

}