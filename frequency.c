#include<stdio.h>
#include<math.h>
int main(){
float L,R,C,freq;
printf("enter inductance:");
scanf("%f",&L);
printf("enter resistance:");
scanf("%f",&R);
for(C=0.1;C<=0.9;C=C+0.1){
    float inside=(1/(L*C))-((R*R)/(4*C*C));
    if(inside>0)
    freq=sqrt(inside);
else
freq=0;
printf("%f \n",C,freq);
}

return 0;
}