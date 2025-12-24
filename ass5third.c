#include<stdio.h>
#include<math.h>                              
int main()
{
 for(int i=0;i<=5;i++)   
{
    for(int j=0;j<=i;j++)
    {
        printf(" %d",(int)pow(2, j));
    }
    printf("\n");
}
for(int m=0;m<=4;m++)
{
    for(int n=0;n<=4-m;n++)
    {
        printf(" %d",(int)pow(3,n));
    }
    printf("\n");
}
return 0;



}