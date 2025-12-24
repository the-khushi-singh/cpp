#include<stdio.h>
int main()
{
    int n,i=1,sum=0;
    printf("enter a number:");
    sca nf("%d",&n);
    while(i<=n)
    {
        sum=sum+i;
        i=i+2;
    }
    printf("sum of odd numbers is %d",sum);
    return 0;
}