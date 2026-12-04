#include <stdio.h>

int main()
{
    float units, charge;
    printf("Enter the units: ");
    scanf("%f", &units);

    if (units < 0)
    {
        printf("Invalid input: units cannot be negative.\n");
        return 1;
    }
    else if (units <= 500)
    {
        charge = units * 0.05;
    }
    else if (units <= 2000)
    {
        charge = 35 + (units - 500) * 0.10;
    }
    else if (units <= 5000)
    {
        charge = 185 + (units - 2000) * 0.12;
    }
    else
    {
        charge = units * 0.125;
    }

    printf("Charge for your sales = %.2f\n", charge);
    return 0;
}