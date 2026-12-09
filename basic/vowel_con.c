#include<stdio.h>
int main()
{
    char ch;
    printf("Enter letter: ");
    scanf("%c",&ch);
    if(ch=='a'||ch=='A'||ch=='e'||ch=='E'||ch=='i'||ch=='I'||ch=='o'||ch=='O'||ch=='u'||ch=='U')
    {
        printf("%c is Vowel.\n",ch);
    }
    else if((ch>=65&&ch<=90)||(ch>=97&&ch<=122))
    {
        printf("%c is Consonent.\n",ch);
    }
    else
    {
        printf("%c is Special charector.\n",ch);
    }
}