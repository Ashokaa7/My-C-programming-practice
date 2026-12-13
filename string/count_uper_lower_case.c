#include<stdio.h>
int main()
{
    char ch[100];
    int lower=0,upper=0;
    printf("Enter the string: ");
    scanf("%[^\n]",ch);
    for(int i=0;ch[i]!='\0';i++)
    {
        if(ch[i]>='A'&&ch[i]<='Z')
        {
            upper++;
        }
        else if(ch[i]>='a'&&ch[i]<='z')
        {
            lower++;
        }
        else{
            continue;
        }
    }
    
    printf("Your input have %d Upper case letter & %d lower case letter.\n",upper,lower);
}