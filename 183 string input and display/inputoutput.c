#include <stdio.h>
int main()
{
    char name[100];

    printf("Enter Your name: ");
    gets(name);

    printf("Your name is: %s\n", name);
}