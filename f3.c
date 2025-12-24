#include<stdio.h>
#include<math.h>

int main(){
    int a;
    int b;
    printf("enter a number:");
    scanf("%d%d",&a,&b);

    int power=pow(a,b);
    printf("the result is:%d",power);
    return 0;
}