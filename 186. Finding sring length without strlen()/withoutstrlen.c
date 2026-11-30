#include <stdio.h>
int main()
{
    char name[100];

    printf("Enter Your name: ");
    gets(name);

    int index = 0, length = 0;

    while (name[index] != '\0')
    {
        index++;
        length++;
    }

    printf("Length of the string is : %d\n", length);
}