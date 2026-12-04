
#include <stdio.h>

int main()
{
    int a[3][3], i, j, sum;

    printf("Enter 9 elements of matrix:\n");

    // Read matrix
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate sum of each row
    for(i = 0; i < 3; i++)
    {
        sum = 0;

        for(j = 0; j < 3; j++)
        {
            sum = sum + a[i][j];
        }

        printf("Sum of row %d = %d\n", i+1, sum);
    }

    return 0;
}
