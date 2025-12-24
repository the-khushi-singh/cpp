#include<stdio.h>
int main()
{
    for(int i=1;i<=4;i++)
    {
    for(int j=1;j<=5-i;j++)
    {
        printf("*");
    }
    for(int k=1;k<2*i-1;k++)
    {
        printf(" ");
    }
    for(int m=1;m<=5-i;m++)
    {
        printf("*");
    }
    printf("\n");
}
return 0;
}