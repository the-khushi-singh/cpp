#include<stdio.h>
int main()
{
    int arr[7]={1,4,2,8,19,5,12};
    int max= arr[0];
    int min=arr[0];
for(int i=0;i<=6;i++)
{
    if(max<arr[i])
    {
        max=arr[i];
        

    }
     if(min>arr[i])
    {
        min=arr[i];

    }
   
}
printf("maximum value:%d \n",max);
    printf("minimum value:%d\n",min);
 
return 0;
}