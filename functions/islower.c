//program to check input is lower case or not

#include <stdio.h>

int my_islower(int ch)
{
    if(ch>='a'&&ch<='z')
    {
        return 1;
    }
    return 0;
}
int main()
{
    char ch;
    int ret;
    printf("Enter the character:");
    scanf("%c", &ch);
    ret = my_islower(ch);
    if(ret)
    {
        printf("Entered character is Lower case alphabet.\n");
    }
    else
    {
        printf("Entered character is not lower case alphabet.\n");
    }
    
}