#include<stdio.h>
int main()
{
    int x,y,z,total,PM;
    printf("enter marks of maths");
    scanf("%d",&x);
     printf("enter marks of physics");
scanf("%d",&y);
      printf("enter marks of chemistry");
scanf("%d",&z);
total=x+y+z;
PM=x+y;
if(x>=60 && y>=50 && z>=40)
{
    printf("criteria for getting admission");
}
else if(total>=200 || PM>=150)
{
    printf("eligible to get admission");
    scanf("%d",&total);
    scanf("%d",&PM);
}
else
{
    printf("not eligible to get admission");
}
return 0;
}