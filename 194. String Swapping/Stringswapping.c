#include <stdio.h>
#include <string.h>

int main()
{
    char one[20] = "madam", two[20] = "sir", tem[20];
    strcpy(tem, one);
    strcpy(one, two);
    strcpy(two, tem);
    printf("one: %s", one);
    printf("\nTwo: %s", two);
}