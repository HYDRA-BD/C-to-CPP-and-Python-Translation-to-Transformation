#include <stdio.h>
#include <string.h>

int main()
{
    char one[20] = "madam";
    char reverse[20];

    int i = 0, len = 0, j = 0;
    while (one[i] != '\0')
    {
        i++;
        len++;
    }

    i = len - 1;

    while (i >= 0)
    {
        reverse[j] = one[i];
        i--;
        j++;
    }

    reverse[j] = '\0';

    int c = strcmp(one, reverse);

    if (c == 0)
    {
        printf("Palindrom");
    }
    else
    {
        printf("Not Palindrom");
    }
}
