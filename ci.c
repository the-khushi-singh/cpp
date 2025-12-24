#include<stdio.h>
#include<math.h>
int main()
{
    float P,R,N,T,CI;
    float power=pow(1+R/N,N*T);
    scanf("%f%f%f%f", &P,&R,&N,&T);
    CI=P*power;
    printf("CI is %f",CI);
    
    return 0;
}