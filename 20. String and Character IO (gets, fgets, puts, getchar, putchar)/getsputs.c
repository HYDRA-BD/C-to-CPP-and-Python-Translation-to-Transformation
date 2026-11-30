#include <stdio.h>
int main()
{
    char name[50];

    printf("Enter your name: ");
    gets(name);

    // Note: gets() is unsafe and deprecated, use fgets() instead in production code.
    printf("Hello ");

    // puts() prints the string followed by a newline
    puts(name);
    getchar();
    return 0;
}