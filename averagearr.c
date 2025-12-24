#include<stdio.h>
int main()
{
int n,i,arr[10],sum=0;
float avg;
printf("enter no of elements:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
    scanf("%d",&arr[i]);
    sum+=arr[i];
}
avg=sum/n;
printf("average=%f",avg);
return 0;
}