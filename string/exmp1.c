#include<stdio.h>
int main()
{
    char str[50];
    printf("Enter your name: ");
    scanf("%s",str);
    int count=0;
    for(int i=0;str[i]!='\0';i++)
    {

        count++;
    }
    printf("Lenght of your name: %d\n",count);
}