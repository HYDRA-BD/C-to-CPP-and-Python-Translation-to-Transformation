#include <stdio.h>
#include <string.h>
int main()
{
    char str1[20] = "Hello ";
    // Style: 1
    char str2[20] = "Word!";
    strcat(str1, str2);
    printf("Concatenated String style 1: %s\n", str1);
    // style: 2
    strcat(str1, " Welcome to C Programming.");
    printf("Concatenated String style 2: %s\n", str1);
}