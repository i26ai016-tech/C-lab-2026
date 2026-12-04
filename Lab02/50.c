#include<stdio.h>
int main ()
{
    int tamp,i,j,a[10];
    printf("enter 10 numbers\n");
    for(i=0;i<=9;i++)
    {
        scanf("%d",&a[i]);
    }
for(j=0;j<=9;j++)
{
    for(i=0;i<=8;i++)
    {
        if(a[i]>a[i+1])
        {
            tamp=a[i];
            a[i]=a[i+1];
            a[i+1]=tamp;
        }
    }
}
for(i=0;i<=9;i++)
{
    printf("%d\t",a[i]);
}
}