#include <stdio.h>
int main(){
float principal , rate , time , simple_interest;
printf("enter the principal value ");
scanf("%f",&principal);
printf("enter the rate value ");
scanf("%f",&rate);
printf("enter the time value ");
scanf("%f",&time);
simple_interest=principal*rate*time/100;
printf("%f",simple_interest);




}