#include<stdio.h>
int main()
{
    int n;
    printf("enter a number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)`
    {
        for(int j=1;j<=n;j++)
        {
        if(i == 1 || i == 7|| j == 1||j ==7)
        printf(" %d",4);
   else if(i == 2 || i == 6 || j == 2||j == 6)
   printf(" %d",3);   
   else if(i == 3|| i == 5|| j == 3||j == 5)
  printf(" %d",2);
else
printf(" 1");
        }

    printf("\n"); 
}
    return 0;
} 