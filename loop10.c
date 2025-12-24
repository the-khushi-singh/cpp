#include<stdio.h>
int main()
{
    int i,j;
for(int i=1;i<=4;i++)
{
    for(int j=1;j<=6;j++)
    {
        if((i>=2&&i<=3) && (j>=2&&j<=5))
        printf(" ");
        else
        printf("*");
    }
    printf("\n");
}
return 0;   

}