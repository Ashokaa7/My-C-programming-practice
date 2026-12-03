#include<stdio.h>
int oddeven(int a);
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int res=oddeven(num);
    if(res==1)
    {
        printf("%d is even",num);
    }
    else
    {
        printf("%d is odd",num);
    }
}
int oddeven(int a)
{
    int flag=0;
    if(a%2==0)
    {
        flag=1;
        return flag;
    }
    else{
        return flag;
    }
}