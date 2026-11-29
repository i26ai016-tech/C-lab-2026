#include <stdio.h>
int main ()
{
int a,b,c;
printf("enter the two variable a and b : ");
scanf("%d%d",&a,&b);
printf("before swaping a=%d and b=%d \n ", a , b );
c=a;
a=b;
b=c;
printf("after swaping a=%d and b=%d \n ", a ,b );
}