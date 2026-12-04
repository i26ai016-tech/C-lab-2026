#include<stdio.h>
int main ()
{
    float sales,commission;
    printf("enter the sales :");
    scanf("%f",&sales);
    if(sales<=500)
    {
        commission=sales*0.05;
    }
    else if (sales>500 && sales<=2000)
    {
        sales=sales-500;
        commission=35+sales*0.1;   
    }
    else if (sales>2000 && sales<=5000)
    {
        sales=sales-2000;
        commission=185+sales*0.12;   
    }
    else 
    {
    commission=sales*0.125;
    }
        printf("commission for your sales = %f",commission);
}