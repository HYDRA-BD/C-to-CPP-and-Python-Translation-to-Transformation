#include<stdio.h>
int main()
{
    int num;
    printf("enter a osctal number:");
    scanf("%o", &num);

    printf("hexadecimal number= %x", num);
    getchar();
}