#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter input: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")]='\0';
    //scanf("%s",str);
    int vowel_count=0, cons_count=0,spcl_count=0;
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>=65 && str[i]<=90 ||str[i]>=97 && str[i]<=122)
        {
            if(str[i]=='A'||str[i]=='a'||str[i]=='E'||str[i]=='e'||str[i]=='I'||str[i]=='i'||str[i]=='O'||str[i]=='o'||str[i]=='U'||str[i]=='u')
            {
                vowel_count++;
            }
            else
            {
                cons_count++;
            }
        }
        else
        {
            spcl_count++;
        }
        
    }
    printf("Your input contains %d vowel, %d consonant and %d special character\n",vowel_count,cons_count,spcl_count);
}