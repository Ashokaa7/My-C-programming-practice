#include<stdio.h>
int main()
{
    int size1,size2;
    printf("Enter array1 size: ");
    scanf("%d",&size1);
    printf("Enter array2 size: ");
    scanf("%d",&size2);
    int arr1[size1], arr2[size2];
    printf("Enter array1 elements: ");
    for(int i=0;i<size1;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter array2 elements: ");
    for(int i=0;i<size2;i++)
    {
        scanf("%d",&arr2[i]);
    }



    printf("Common Elements: ");
    for(int i=0;i<size1;i++)
    {
        int duplicate=0;
        for(int k=0;k<i;k++)
        {
            if(arr1[i]==arr1[k])
            {
                duplicate=1;
                break;
            }
        }
        if(duplicate) continue;
        for(int j=0;j<size2;j++)
        {
            if(arr1[i]==arr2[j])
            {
                printf("%d ",arr1[i]);
                break;
            }
        }
    }
    printf("\n");
}