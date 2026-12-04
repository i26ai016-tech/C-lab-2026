#include<stdio.h>
int main ()
{
    int i,n,sum=0;
    printf("enter numbers\n");
    for(i=0;;i++) 
    {
    scanf("%d",&n);
    if (n<0)
    break;
    else 
    sum=sum+n;
    }
    printf("sum is %d",sum);
}