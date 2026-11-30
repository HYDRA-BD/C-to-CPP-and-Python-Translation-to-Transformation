#include <stdio.h>
int main()
{
    char Source[100], Target[100];

    printf("Enter a string: ");
    gets(Source);
    strcpy(Target, Source);

    printf("Copied String is: %s\n", Target);
}