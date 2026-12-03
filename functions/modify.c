#include<stdio.h>
int modify(int a);
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int res=modify(num);
    printf("After modifying, num is %d",res);
    
}
int modify(int a)
{
    a=a+5;
    return a;
}