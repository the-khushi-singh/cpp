#include<stdio.h>
int main()
{
int arr[4]={3,4,-1,1};
int n=4;
int expected sum = n * (n+1) / 2;
int actual sum=0;
for(int i=0;i<n;i++)
{
if(arr[i]>0)
{
    actual sum + = arr[i];
}
int missing number= (expected sum - actual sum);
}
printf("The missing number is:%d\n",missing number);
return 0;
}