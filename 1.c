#include<stdio.h>
int main()
{
    int num,digit,divisor=1;
    printf("enter a number:");
    scanf("%d",&num);
    for(divisor=1;num/divisor>=10;divisor=divisor*10);
    while(divisor>0)
    {
        digit=num/divisor;
        printf("%d\n",digit);
        num=num%divisor;
        divisor=divisor/10;
    }

return 0;
}