#include<stdio.h>
int main ()
{
    int i,N,factor;
    printf("enter your number :");
    scanf("%d",&N);
    printf("factors of this numbers are :");
    for(i=N;i>=1;i--)
    {
     factor=N/i;
     if(N%i==0)
     {
        printf("\n%d",factor);
     }
    }
}