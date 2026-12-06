//Program to check input is Puntuations or not
#include <stdio.h>

//int my_isalnum(int);
int my_ispunct(int ch)
{
    if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')||(ch>='0'&&ch<='9')||(ch==32))
    {
        return 1;
    }
    return 0;
}

int main()
{
    char ch;
    int ret;
    
    printf("Enter the character: ");
    scanf("%c", &ch);
    
    ret = my_ispunct(ch);
    if(ret)
    {
        printf("Entered character is not punctuation character.\n");
    }
    else
    {
        printf("Entered character is punctuation character.\n");
    }
    
}