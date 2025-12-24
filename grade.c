#include<stdio.h>
int main()
{
    int S1,S2,S3,S4,S5,total;
    float percent;
    printf("enter marks of subject1:");
    scanf("%d",&S1);
    printf("enter marks of subject2:");
    scanf("%d",&S2);
    printf("enter marks of subject3:");
    scanf("%d",&S3);
    printf("enter marks of subject4:");
    scanf("%d",&S4);
    printf("enter marks of subject5:");
    scanf("%d",&S5);
    total=S1+S2+S3+S4+S5;
    percent=total/5.0;
    printf("total=%d \n",total);
    printf("percent=%f \n",percent);

if (percent>=60 && percent<=100)
{
    printf("first division \n");
}
else if(percent>=50 && percent<60)
{
    printf("second division \n");
}
else if(percent>=40 && percent<50)
{
    printf("pass\n");
}
else
{
    printf("fail \n");
}
scanf("%f",&percent);
return 0;
}