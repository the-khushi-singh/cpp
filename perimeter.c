#include<stdio.h>
#include<math.h>

int main()
{
    int a,b,c;
    printf("enter the length of rectangle:");
    scanf("%d",&a);
    printf("enter the breadth of rectangle:");
    scanf("%d",&b);
    c= 2*(a+b);
    printf("perimeter of the rectangle is :%d",c);
    return 0;
}