#include <stdio.h>
#include <string.h>
int main()
{
    char ch, str[20];
    printf("Enter a Line: ");
    gets(str);

    int i = 0, capital = 0, small = 0, digit = 0, others = 0;
    while ((ch = str[i]) != '\0')
    {
        if (ch >= 'a' && ch <= 'z')
        {
            small++;
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            capital++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digit++;
        }
        else
        {
            others++;
        }
        i++;
    }
    printf("Capital= %d", capital);
    printf("\nsmall= %d", small);
    printf("\ndigit= %d", digit);
    printf("\nOthers= %d", others);
}