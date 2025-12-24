#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i,j;
    printf("enter a string:");
    scanf("%s",str);
    i=0;
    j=strlen(str)-1;
    while(i<j){
        str[i]=str[i]+str[j];
         str[j]=str[i]-str[j];
          str[i]=str[i]-str[j];
        i++;
        j--;
    }
    printf("reversed string:%s\n",str);
    return 0;
}