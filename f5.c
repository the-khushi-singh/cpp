  #include<stdio.h>
  int main()
  {
    char s[]="hello world";
    int length=0;
    while(s[length]!='\0'){
      length++;
    }
    printf("length of string %s is:%d\n",s,length);
    return 0;
  }