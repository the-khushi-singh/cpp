#include<stdio.h>
int main()
{
int arr[6]={1,2,3,-4,-1,4};
int temp;
int temp positive;
int temp negative;
int temp zero;
for(int i=0;i<=5;i++)
{
if(arr[i]<0)
{
    printf("%d",negative);
}
else if(arr[i]>0)
{
    printf("%d",positive);
}
else{
    printf("%d",zero);
}
printf("%d",temp positive,negative,zero);
}
return 0;

}