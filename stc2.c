#include<stdio.h>
struct{
    char *name;
   int age;
   int salary;
} emp1,emp2;
int main()
{
    printf("enter salary of emp1:");
    scanf("%d",&emp1.salary);
     printf("enter salary of emp2:");
    scanf("%d",&emp2.salary);
    if(emp1.salary>emp2.salary)
    {
        printf("emp1 has higher salary\n");}
        else if(emp1.salary<emp2.salary)
    {
        printf("emp1 has less salary\n");
    }
    else
   { printf("both have equal salary\n");
   }
 
    return 0;
}