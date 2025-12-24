#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a:");
     scanf("%d",&a);
    printf("enter b:");
     scanf("%d",&b);
    printf("enter c :");
    scanf("%d",&c);
    (a>b&&a>c)?(printf("a is greatest")):((b>a&&b>c)?printf("b is gratest"):printf("c is gratest"));
    return 0;
}