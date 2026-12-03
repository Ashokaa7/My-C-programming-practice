#include<stdio.h>
int sum(int a,int b);
int main()
{
    int num1,num2;
    printf("Enter num1 and num2: ");
    scanf("%d %d",&num1,&num2);
    int res=sum(num1,num2);
    printf("Sum of two number is %d\n",res);
}
int sum(int a,int b)
{
    int sum=a+b;
    return sum;
}