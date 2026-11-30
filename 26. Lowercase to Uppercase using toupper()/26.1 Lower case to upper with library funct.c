#include<stdio.h>
#include<ctype.h>// Include ctype.h for character handling functions
//toupper is a ctype function that converts a character to upper case
int main()
{
    char lower,upper;
    printf("Enter any lower case: ");
    scanf("%c", &lower);

    upper=toupper(lower);// Convert to upper case using library function
    printf("Upper case: %c",upper);
}