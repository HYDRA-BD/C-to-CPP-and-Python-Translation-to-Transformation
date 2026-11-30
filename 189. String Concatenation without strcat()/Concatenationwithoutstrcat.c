#include <stdio.h>

int main()
{
    char str1[20] = "Amio";
    char str2[20] = " Haider";
    int j = 0, i = 0, len = 0;

    while (str1[i] != '\0')
    {

        len++;
        i++;
    }

    while (str2[j] != '\0')
    {
        str1[len + j] = str2[j];
        j++;
    }

    printf("The added string is: %s", str1);
}