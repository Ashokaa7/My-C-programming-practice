#include<stdio.h>
int square(int a);
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int res=square(num);
    printf("Square is %d",res);
    
}
int square(int a)
{
    int qr=a*a;
    return qr;
}