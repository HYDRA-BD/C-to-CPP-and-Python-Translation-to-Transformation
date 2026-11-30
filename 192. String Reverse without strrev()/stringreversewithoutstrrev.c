#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20] = "Amio";
    char str2[20];
    int i = 0, len = 0, j = 0;
    while (str1[i] != '\0')
    {
        len++;
        i++;
    }

    len -= 1;
    i = len;
    while (i >= 0)
    {
        str2[j] = str1[i];

        i--;
        j++;
    }

    str2[j] = '\0';
    printf("Copied String= %s", str2);
}