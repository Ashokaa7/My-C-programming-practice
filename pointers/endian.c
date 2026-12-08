//Endianess of system
#include<stdio.h>
int main()
{
    int num=0x12345678;
    char *cptr=(char*)&num;
    if(*cptr==0x78)
    {
        printf("Little endian\n");
    }
    else
    {
        printf("Big endian\n");
    }
}