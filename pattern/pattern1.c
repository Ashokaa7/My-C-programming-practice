#include<stdio.h>
int main()
{
   int num;
    printf("Enter the num value: ");
    scanf("%d",&num);
    for(int i=0;i<num;i++)
    {
        for(int j=0;j<num-i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}