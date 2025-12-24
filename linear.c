#include<stdio.h>
int main()
{
float a,b,c,x,y,z;
float D,x1,x2;
printf("enter coefficient of first eqation:");
scanf("%f%f%f",&a,&b,&c);
printf("enter coefficient of second eqation:");
scanf("%f%f%f",&x,&y,&z);
D=a*y-x*b;
if (D==0){
    printf("the sytem has no unique solution \n");

}else{
    x1=(c*y-z*b)/D;
    x2=(a*z-x*c)/D;
    printf("solution x1 is %f,x2 is %f \n",x1,x2);

}
return 0; 
}




