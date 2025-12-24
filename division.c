#include<stdio.h>
int main()
{
    int a;
    printf("enter a number:");
    scanf("%d",&a);
    if(a%2==0){
        printf("divisible by 2 \n");
    }
 else if(a%3==0){
    printf("divisible by 3 \n");
}
 else if(a%5==0){
    printf("divisible by 5 \n");
}
 else if(a%7==0){
    printf("divisible by 7 \n");

}
return 0;
    
}