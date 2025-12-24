#include<stdio.h>
int main()
{
float R1,R2,R3;
printf("enter three resistances:");
scanf("%f%f%f",&R1,&R2,&R3);
float RT=R1+R2+R3;
printf("total resistance is %f",RT);
return 0;
}



