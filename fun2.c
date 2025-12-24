#include<stdio.h>
void india(){
    printf("i am indian\n");
    return;
}
void australia(){
    printf("i am australian\n");
    india();
    return;}
    
void indonesia(){
    printf("i am indonesian\n");
    return;}
       
void china(){
    printf("i am chini\n");
    return;}
    int main()
    {
     australia();
        return 0;
    }