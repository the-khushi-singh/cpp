#include<stdio.h>
#include<math.h>
int main(){
int a,b,c,d;
float power=pow(d,1/2);
scanf("%d%d%d",&a,&b,&c);
float r1,r2;
d=b*b-4*a*c;
r1=-b+power/2*a;
r2=-b-power/2*a;
if(d>=0){
    printf("r1 is %f \n",r1);
    printf("r2 is %f \n",r2);
}else{
    printf("roots are imagenary");
}
return 0;
}