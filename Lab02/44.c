#include <stdio.h>
int main ()
{
int n[10],i,odd=0,even=0;
printf("enter 10 numbers");
for(i=0;i<10;i++)
{
    scanf("%d",&n[i]);
    if(n[i]%2==0)
    even++;
    else
    odd++;
}
printf("number of even elements=%d",even);
printf("number of odd elemnts=%d",odd);

}