#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    char str2[100];
    printf("first string");
    gets(str1);
    printf("second string");
    gets(str2);
    strcat(str1,str2);
    printf("concatenated string:%s",str1);
    return 0;
}