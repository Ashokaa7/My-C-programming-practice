#include<stdio.h>
int main()
{
    char str[50];
    printf("Enter your name: ");
    scanf("%s",str);
    int count=0;
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]=='A'||str[i]=='a'||str[i]=='E'||str[i]=='e'||str[i]=='I'||str[i]=='i'||str[i]=='O'||str[i]=='o'||str[i]=='U'||str[i]=='u')
        {
            count++;
        }   
    }
    printf("Lenght of your name: %d\n",count);
}