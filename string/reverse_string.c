//Reversing string
#include<stdio.h>
#include<string.h>
int main()
{
    char ch[100];
    int len=0;
    printf("Enter the string: ");
    //fgets(ch, sizeof(ch), stdin);
    scanf("%[^\n]",ch);
    for(int i=0;ch[i]!='\0';i++)
    {
        len++;
    }
    for(int i=0;i<len/2;i++)
    {
        char temp=ch[i];
        ch[i]=ch[len-i-1];
        ch[len-i-1]=temp;
    }
    printf("%s\n",ch);
}