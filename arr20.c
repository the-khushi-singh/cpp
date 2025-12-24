#include<stdio.h>
int main()
{
int arr[8]={5,6,9,3,2,7,8,4};
int sumeven =0;
int sumodd=0;
int c=0;
for(int i=0;i<=7;i++)
{
    if(i%2==0)
   { sumeven=sumeven+arr[i];
}
else{
    sumodd=sumodd+arr[i];
}

}
c=sumeven-sumodd;
printf("%d \n",sumeven);
printf("%d \n",sumodd);
printf("%d \n    ",c);
return 0;

}