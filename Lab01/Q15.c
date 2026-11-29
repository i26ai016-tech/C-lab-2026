#include <stdio.h>
int main ()
{
float s1,s2,s3,s4,s5,total,percantage;
printf("enter the marks of s1:");
scanf("%f",&s1);
printf("enter the marks of s2:");
scanf("%f",&s2);
printf("enter the marks of s3:");
scanf("%f",&s3);
printf("enter the marks of s4:");
scanf("%f",&s4);
printf("enter the marks of s5:");
scanf("%f",&s5);
total=s1+s2+s3+s4+s5;
percantage=total/5 ;
printf("percantage is %f",percantage);
if(percantage>=60)
printf("\nfirst division");
else if(percantage>=40 && percantage<60)
printf("\nsecond division");
else
printf("\nthird division");

}