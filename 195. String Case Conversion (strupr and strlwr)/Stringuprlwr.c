#include <stdio.h>
#include <string.h>
int main()
{
    // strupr
    char strlittle[] = "amio haider";
    printf("%s", strlittle);
    strupr(strlittle);
    printf("\n%s", strlittle);

    // strlwr
    char strupper[] = "AMIO HAIDER";
    printf("\n%s", strupper);
    strlwr(strupper);
    printf("\n%s", strupper);
    return 0;
}