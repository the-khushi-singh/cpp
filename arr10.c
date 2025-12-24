#include<stdio.h>
int main()
{
int arr[5]={6,8,9,3,5};
for(int i=0;i<=4;i++)
{
    if(arr[i]%2==0)
    {
        printf("even  ");
    }
    else{
        printf("odd  ");
    }
}
return 0;

}