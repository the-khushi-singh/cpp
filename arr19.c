#include<stdio.h>
int main()
{
int arr[7]={6,3,9,5,2,8,7};
int count=0;
for(int i=0;i<=6;i++)
{
    if(arr[i]>5)
    {
    count++;
    }
}
printf("%d",count);
return 0;
}