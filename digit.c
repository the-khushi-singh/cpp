#include<stdio.h>
int main()
{
    int number;
printf("enter a number:");
scanf("%d",&number);
int digit=number%100;
printf("last two digit is %d",digit);
return 0;
}

