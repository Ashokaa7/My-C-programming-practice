#include<stdio.h>
int main()
{
    int size,k=0,i,j;
    printf("Enter array size: ");
    scanf("%d",&size);
    int arr[size], uniq_arr[size];
    printf("Enter array elements: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<size;i++)
    {
        for(j=0;j<k;j++)
        {
            if(arr[i]==uniq_arr[j])
            {
                break;
            }
        }
        if(j==k)
        {
            uniq_arr[k]=arr[i];
            k++;
        }
    }
    printf("Unique array elements: ");
    for(i=0;i<k;i++)
    {
        printf("%d ",uniq_arr[i]);
    }
    printf("\n");
}