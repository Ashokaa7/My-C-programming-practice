#include<stdio.h>
float temp(int a,float b);
int main()
{
    int fahrenheit;
    float celsius;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%d",&fahrenheit);
    float res=temp(fahrenheit,celsius);
    printf("%g",res);
}
float temp(int a,float b)
{
    b=(float)(a-32)*5/9;
    return b;
    
}