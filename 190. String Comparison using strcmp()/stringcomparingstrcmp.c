#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20] = "Amio";
    char str2[20] = "amio";

    int c = strcmp(str1, str2);

    if (c == 0)
    {
        printf("Same");
    }
    else
    {
        printf("Not same");
    }

    return 0;
}