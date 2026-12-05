//Changing variable value of by 20 using pointers
#include<stdio.h>
void inc_age(float *x);
int main()
{
    float age;
    printf("Enter the age: ");
    scanf("%f",&age);
    inc_age(&age);
    printf("Age after increasing by 20 is %g\n",age);
    
    
}
void inc_age(float *x)
{
    *x=*x+20;
}