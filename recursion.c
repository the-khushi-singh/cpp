#include<stdio.h>
int fact(int n)
{
    if(n>=2)
    {
        return n*fact(n-1);
}
else
return 1;}
int main()
{
    int x=6,f;
    f=fact(x);
    printf("%d",fact(x));
}
