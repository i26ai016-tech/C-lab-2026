#include<stdio.h>
int main ()
{
 int i,n,factorial;
 factorial=1;
 printf("enter your number :");
 scanf("%d",&n);
 for(i=1;i<=n;i++)
 {
    factorial=factorial*i;
     }
     printf("%d",factorial);
}