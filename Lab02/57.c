#include<stdio.h>
int main ()
{
    int result[3][3],i,j,k,a[3][3],b[3][3];
printf("\nenter the A matrix\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        scanf("%d",&a[i][j]);
    }
}
printf("\n3*3 matrix is\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d \t",a[i][j]);
    }
printf("\n");
}

printf("\nenter the B matrix\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        scanf("%d",&b[i][j]);
    }
}
printf("\n3*3 matrix is\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d \t",b[i][j]);
    }
printf("\n");
}
printf("\n multiplication of both matrix is\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
    result[i][j]=0;
    
    for(k=0;k<3;k++)
    {
        result[i][j]=result[i][j]+a[i][k]*b[k][j];
    }
    }
}
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d \t",result[i][j]);
    }
printf("\n");
}


}