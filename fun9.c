#include<stdio.h>
 void swap(int a,int b){
 int temp=a;
 a=b;
 b=temp;
 return temp;
 }
 int main(){
   int a=3;
int b=9;
   swap(a,b);
    printf("%d %d",a,b);
    return 0;
 }