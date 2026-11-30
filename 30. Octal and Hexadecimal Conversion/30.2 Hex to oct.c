#include<stdio.h>
int main()
{
    int num;
    printf("enter a hexa decimal number:");
    scanf("%x", &num);

    printf("octal number= %o", num);
    getchar();
}