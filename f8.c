#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("enter a string:");
    scanf("%s",str);
    int i=0;int j=strlen(str)-1;
    int ispalindrome=1;
    while(i<j)
    {
        if(str[i]!=str[j]){
            ispalindrome=0;
            break;
        }
        i++;
        j--;
    }
    if(ispalindrome)
    printf("string is palindrome");
else
printf("string is not palindrome");
return 0;
}