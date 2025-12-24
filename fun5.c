#include<stdio.h>
#include<math.h>
int main()
{
    int a,b;
    printf("enter a number:");
    scanf("%d",&a);
     printf("enter a number:");
    scanf("%d",&b);
    int power=pow(a,b);
    printf("%d",power);
    return 0;
}