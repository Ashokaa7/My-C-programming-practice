//program to write every char of string in new line
#include<stdio.h>
int main()
{
    char ch[100];
    printf("Enter the string: ");
    scanf("%[^\n]",ch);
    for(int i=0;ch[i]!='\0';i++)
    {
       printf("%c\n",ch[i]);
    }
}