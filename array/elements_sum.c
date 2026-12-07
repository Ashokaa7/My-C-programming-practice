#include<stdio.h>
int main()
{
    int size,target;
    printf("Enter array size: ");
    scanf("%d",&size);
    printf("Enter target: ");
    scanf("%d",&target);
    int arr[size];
    printf("Enter array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        for(int j=1;j<size;j++)
        {
            if(arr[i]+arr[j]==target)
            {
                printf("(%d,%d)\n",arr[i],arr[j]);
            }
        }
    }
}