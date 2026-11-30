#include <stdio.h>
int main()
{
    int index = 0;
    char name[100];

    printf("Enter Your name: ");
    gets(name);

    while (name[index] != '\0')
    {
        printf("%c\n", name[index]);
        index++;
    }
}