#include<stdio.h>
int main()
{

    int arr[6]={2,7,9,5,4,1};
    printf("elements at odd indices ");
    for(int i=0;i<=5;i+=2)
    {
        printf("%d  ",arr[i]);
    }
    printf("\nelements at even indices ");
        for(int i=1;i<=5;i+=2)
    {
        printf("%d  ",arr[i]);
    }
return 0;
}