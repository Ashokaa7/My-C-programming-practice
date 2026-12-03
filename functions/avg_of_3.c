#include<stdio.h>
float avg(int a, int b, int c);
int main()
{
    int num1,num2,num3;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d",&num1,&num2,&num3);
    float res=avg(num1,num2,num3);
    printf("Average is %g",res);
}
float avg(int a, int b, int c)
{
    float average=(float)(a+b+c)/3;
    return average;
}