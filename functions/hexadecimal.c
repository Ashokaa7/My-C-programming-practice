//Program to check input is hexa decimal or not
#include <stdio.h>

int my_isxdigit(int ch)
{
    if((ch>='0'&&ch<='9')||(ch>='a'&&ch<='f')||(ch>='A'&&ch<='F'))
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
    
    ret = my_isxdigit(ch);
    if(ret)
    {
        printf("Entered character is an hexadecimal digit.\n");
    }
    else
    {
        printf("Entered character is not an hexadecimal digit.\n");
    }   
}
