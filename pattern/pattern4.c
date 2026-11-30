#include<stdio.h>
int main()
{
    int num;
    printf("Enter the num value: ");
    scanf("%d",&num);
    for(int i=0;i<num;i++)
    {
        int temp=5;
        for(int j=0;j<=i;j++)
        {
            printf("%d ",temp);
            temp--;
        }
        printf("\n");
    }
    
}