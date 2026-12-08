//two pointers example
#include<stdio.h>
void reverse(int *start,int *end);
int main()
{
    int arr[5]={1,2,3,4,5};
    reverse(arr,&arr[5-1]);
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
void reverse(int *start,int *end)
{
    while(start<end)
    {
        int temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
}