#include<stdio.h>
int prime(int a);
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int res=prime(num);
    if(res)
    {
        printf("%d is not a prime number",num);
    }
    else
    {
        printf("%d is a prime number",num);
    }
    
}
int prime(int a)
{
    if(a<=1)
    {
        return 1;
    }
    for(int i=2;i<a;i++)
    {
        if(a%i==0)
        {
            return 1;
        }
    }
    return 0;
}