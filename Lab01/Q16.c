#include <stdio.h>
int main ()
{
int a,b,c,max ;


printf("Enter three numbers: ");
scanf("%d %d %d",&a,&b,&c);
max=a;
if(b>max && b>c){
max=b;
printf("b is max");
}
if(c>max && c>b){
max=c;
printf("c is max");
}       

printf("\nMaximum number is: %d", max);




}