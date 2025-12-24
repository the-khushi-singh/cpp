#include<stdio.h>
int main()
{
for(int i=1;i<=1;i++)
{
for(int j=1;j<=7;j++)
{
    printf("%d",i++);
}
printf("\n");}
for(int k=1;k<=3;k++)
{
    for(int m=1;m<=4-k;m++){
        printf("%d",m);
    }
    for(int h=1;h<=2*k-1;h++)
    {
        printf(" ");
    }
    for(int l=4+k;l<=7;l++)
    {
        printf("%d",l);
    } 

printf("\n");
    
}
return 0;
}
