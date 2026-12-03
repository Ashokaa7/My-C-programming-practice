#include<stdio.h>
int main()
{
    int size1, size2, i,j;
    printf("Enter the array1 size: ");
    scanf("%d",&size1);
    printf("Enter the array2 size: ");
    scanf("%d",&size2);
    int arr1[size1],arr2[size2];
    printf("Enter the array1 elements: ");
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter the array2 elements: ");
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr2[i]);
    }
    if(size1!=size2)
    {
        printf("Array elements are not equal\n");
        return 0;
    }
    for(i=0;i<size1;i++)
    {
        for(j=0;j<size2;j++)
        {
            if(arr1[i]==arr2[j])
            {
                break;
            }
        }
        if(j==size2)
        {
            printf("Array elements are not equal\n");
            return 0;
        }
    }
    printf("Array elements are equal\n");
    return 0;
}