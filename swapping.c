#include<stdio.h>
int main()
{
    fun();
    fun();
    fun();
}
void fun()
{
    int x=5,y=6;
    x++;
    y++;
    printf("%d\n",x);
    printf("%d\n",y);
    return 0;
}