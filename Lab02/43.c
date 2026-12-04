#include<stdio.h>
int main ()
{
int i,n[10],sum=0;
printf("enter 10 arrays");
for(i=0;i<10;i++)
{
    scanf("%d",&n[i]);
    sum=sum+n[i];
}
printf("sum of array = %d",sum);
}