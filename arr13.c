#include<stdio.h>
int main()
{
    int n=5;
    int marks[5]={4,8,9,6,3};
    for(int i=0;i<5/2;i++){
        int firstvalue=marks[i];
        int secvalue=marks[n-i-1];
        marks[i]=secvalue;
        marks[n-i-1]=firstvalue;
    }
    for(int i=0;i<5;i++)
    {
        printf("%d\n",marks[i]);
    }
    return 0;
}