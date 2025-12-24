#include<stdio.h>
int main()
{
 float basic,hra,da,total;
 printf("enter basic salary:");
 scanf("%f%f%f",&basic,&hra,&da,&total);
 if(basic<=1500){
    hra=0.10*basic;
    da=0.90*basic;
 }
 else{
    hra=500;
    da=0.98*basic;
 }
total=basic+hra+da;
printf("total salary is %f \n",total);
return 0;
}


