#include <stdio.h>
int main()
{
    char name[100];

    printf("Enter Your name: ");
    gets(name);

    int length = strlen(name);

    printf("Length of the string is : %d\n", length);
}