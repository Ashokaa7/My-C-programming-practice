//Passing array to the function
#include<stdio.h>
void func(int ptr[],int size);
int main()
{
    int arr[5]={1,2,3,4,5};
    func(arr,5);

}
void func(int ptr[],int size)
{
    for(int i=0;i<size;i++)
    {
        printf("%d\n",ptr[i]);
    }
}