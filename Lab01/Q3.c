#include <stdio.h>
int main ()
{
float basic_salary , gross_salary , da , hra ;
printf("enter the basic salary of the employee: ");
scanf("%f",&basic_salary);
da=basic_salary*0.80;
hra=basic_salary*0.20;
gross_salary=basic_salary+da+hra ;
printf("gross salary=%f",gross_salary);
}