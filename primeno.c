#include<stdio.h>
int main(){
int x;
printf("enter a number:");
scanf("%d",&x);
for(int x=2;x<=10;x++)
{
    if((x%2)!=0)
{printf("prime number \n");}

else


   { printf("not prime number \n");}
}
return 0;
}