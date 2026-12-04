#include <stdio.h>
int main ()
{
int n[10],i,negetive=0,positive=0,zero=0;
printf("enter the 10 numbers \n");
for(i=0;i<10;i++) 
{
scanf("%d",&n[i]);
if(n[i]<0)
negetive++;
if(n[i]>0)
positive++;
if(n[i]==0)
zero++;
}
printf("number of negetive elements=%d",negetive);
printf("number of positive elemts=%d",positive);
printf("number of zero element=%d",zero);
}