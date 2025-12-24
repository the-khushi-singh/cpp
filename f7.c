#include<stdio.h>
int main(){
    char str[100];
    int i,vowels=0,consonants=0;
    printf("enter a string:");
    gets(str);

for(i=0;str[i]!='\0';i++)
{
    char ch=str[i];
    if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')){
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        {
            vowels++;
        }
        else{
            consonants++;
        }


}
}
printf("vowels:%d\n",vowels);
printf("consonants:%d\n",consonants);
return 0;
}