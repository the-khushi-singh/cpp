#include<stdio.h>
int main()
{
int arr[5]={2,6,4,1,2};
int product =1;
for(int i=0;i<=4;i++)
{
    product=product*arr[i];
}
printf("%d ",product);
return 0;
}