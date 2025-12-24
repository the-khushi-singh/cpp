#include<stdio.h>
int main(){
//float price = 100.00;
//float *ptr=&price;
//float **pptr =&ptr;

//int i=5;
//int *ptr=&i;
//int **pptr=&ptr;

//printf("%d",**pptr);
int number=4;
square(number);
printf("number=%d\n",number);
return 0;
}
void square(int n){
n=n*n;
printf("square=%d\n",n);

}