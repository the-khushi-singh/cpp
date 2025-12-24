#include<stdio.h>
int  factorial(int x){
    int fact=1;
for(int i=2;i<=x;i++)
{fact=fact*i;}
return fact;
}

 int main() 
 {
    for(int n=0;n<=5;n++)
    {  
        for(int r=0;r<=n;r++)
        {
          int ncr=factorial(n)/(factorial(r)*factorial(n-r));
            printf("  %d",ncr);
        }
        printf("\n");
    }
    return 0;
 }