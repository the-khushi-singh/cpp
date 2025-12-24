#include<stdio.h>
int main()
 {
int n,i,num,sum;
printf("enter the number of elements:");
scanf("%d",&n);

for(i=1;i<=n;i++)
{
    scanf("%d",&num);

if(num % 2!= 0)
{
    sum+=num;
}

printf("sum of odd numbers is = %d\n",sum);}

return 0;
 }