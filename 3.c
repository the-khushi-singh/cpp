#include<stdio.h>
int main()
{
 int num,i,isprime;
 printf("enter a number:");
 scanf("%d",&num);
 if(num<=1){
    isprime=0;
 }
for(int i=2;i<num && isprime;i++)
{
    if(num%i==0){
        isprime=0;
    }
}
if(isprime){
    printf("%d is a prime number.\n",num);}
    
        else{
printf("%d is not a prime number.\n",num);
    
}
return 0;
}