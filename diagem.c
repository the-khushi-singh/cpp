#include<stdio.h>
int main()
{


    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=3-i;j++)
        {
            printf(" ");
        }
        for(int k=1;k<=2*i-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int m=1;m<=2;m++){
        for(int l=1;l<=m;l++)
        {
            printf(" ");
        }
        for(int n=1;n<=5-2*m;n++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}