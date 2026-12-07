//replacing even elemts into 1, odd elements into 0
#include<stdio.h>
int main()
{
    int size,target;
    printf("Enter array size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            arr[i]=1;
        }
        else{
            arr[i]=0;
        }
    }
    printf("After change array elements are: ");
    for(int i=0;i<size;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\n");
}