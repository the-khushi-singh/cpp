#include<stdio.h>
int main()
{
    int numerator, denominator;
    printf("Enter numerator and denominator: ");
    scanf("%d %d", &numerator, &denominator);
    
    if (denominator == 0) {
        printf("Error: Denominator cannot be zero.\n");
        return 0; 
    }
    
    int integerPart = numerator / denominator;
    int remainder = numerator % denominator;
    

    int decimalPart = (remainder * 100) / denominator;
    
    printf("The fraction in decimal form is: %d.%02d\n", integerPart, decimalPart);
    
    return 0;
}













