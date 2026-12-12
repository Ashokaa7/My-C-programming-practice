#include<stdio.h>
int main()
{
    char ch[100];
    int space=0;
    printf("Enter the string: ");
    scanf("%[^\n]",ch);
    for(int i=0;ch[i]!='\0';i++)
    {
        if(ch[i]==' ')
        {
            space++;
        }
    }
    printf("Number of spaces: %d\n",space);
}