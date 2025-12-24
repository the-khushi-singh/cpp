#include <stdio.h>
int main()
{
    int arr[10]={9,8,3,0,-3,-8,0,7,0,1};
    int positive=1;
    int negative=-3;
    int zero=0;

    for(int i=0;i<=9;i++)
    {
        if(arr[i]>0){
            printf("%d",positive);
        }
        else if(arr[i]<0){
            printf("%d",negative);

        }
        else{
            printf("%d",zero);
        }

    }
    return 0;
}