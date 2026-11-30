#include<stdio.h>
#include<ctype.h>// Include ctype.h for character handling functions
int main()
{
    char lower,upper=toupper(lower);
    // beshi chalaki korle hobe na
    printf("Enter any lower case: ");
    scanf("%c", &lower);
// upper ke scanf er por initailize korte hobe
    printf("Upper case: %c",upper);
}