#include<stdio.h>
#include<ctype.h>// Include ctype.h for character handling functions
// tolower is a ctype function that converts a character to lower case
int main()
{
    char upper,lower;
    printf("Enter any upper case: ");
    scanf("%c", &upper);

    lower=tolower(upper);// Convert to lower case using library function
    printf("lower case: %c",lower);
}