#include<stdio.h>
int main()
{
    int num;
    printf("Enter the num value: ");
    scanf("%d",&num);
    for(int i=1;i<=num;i++)
    {
        for(int j=0;j<num-i;j++)
        {
            printf(" ");
        }
        for(int j=0;j<i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
}