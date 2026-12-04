
#include <stdio.h>

int main()
{
    int n, i, num;
    int max, second;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    if(n < 2)
    {
        printf("Enter at least 2 numbers.");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%d", &max);

    second = max;
    int found = 0;

    for(i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
        {
            second = max;
            max = num;
            found = 1;
        }
        else if(num < max && (!found || num > second))
        {
            second = num;
            found = 1;
        }
    }

    printf("Maximum = %d\n", max);

    if(found)
        printf("Second Maximum = %d\n", second);
    else
        printf("Second maximum does not exist.");

}
