#include<stdio.h>
int main()
{
     int x,y,z;
printf("enter three numbers");
scanf("%d%d%d",&x,&y,&z);
x=y,z=y,z=x;
printf("after rotation %d%d%d",x,y,z);
return 0;
}
