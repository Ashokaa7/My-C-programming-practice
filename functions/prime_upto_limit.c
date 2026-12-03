#include <stdio.h>

int is_prime(int);

void generate_prime(int);

int main()
{
    int limit;
    
    //printf("Enter the limit: ");
    scanf("%d", &limit);
    
    if (limit > 1)
    {
        generate_prime(limit);
    }
    else
    {
        printf("Invalid input\n");
    }
    
    return 0;
}
void generate_prime(int limit)
{
    for(int i=2;i<=limit;i++)
    {
        if(is_prime(i))
        {
            printf("%d ",i);
        }
    }
    printf("\n");
}
int is_prime(int num){
    if(num<=1)
    {
        return 0;
    }
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            return 0;
        }
    }
    return 1;
}