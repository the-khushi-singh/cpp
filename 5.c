#include<stdio.h>
int main()
{
    int n,num;
    printf("enter a number:");
    scanf("%d",&n);
    for(int i=1;i<=10;i++)
    {
    num=n*i;
    printf("%d\n",num);
    }
    return 0;
}