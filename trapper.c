#include<stdio.h>
int main()
{
    int first=0,second=1,next;
    for(int i=0;i<=14;i++)
    {
        if(i<=1){
            next=i;
        }
        else{
            next=first + second;
            first=second;
            second=next;
        }
        printf("%d",next);
         printf("\n");
    }
    
    return 0;
}