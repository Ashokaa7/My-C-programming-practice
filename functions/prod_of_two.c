#include<stdio.h>
int prod(int a,int b);
int main()
{
    int num1,num2;
    printf("Enter num1 and num2: ");
    scanf("%d%d",&num1,&num2);
    int res = prod(num1,num2);
    printf("Product of two numbers is %d\n",res);
}
int prod(int a,int b)
{
    int product=a*b;
    return product;
}