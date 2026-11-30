#include <stdio.h>
int main()
{
    char st[5];
    st[0] = 'A';
    st[1] = 'n';
    st[2] = 'i';
    st[3] = 'k';
    st[4] = '\0';

    /*(\0) null character dite hobe.
    na hole laste garbage value dibe*/

    printf("Name is: %s\n", st);

    char str[5] = {'A', 'n', 'i', 'k', '\0'};
    printf("Name is: %s\n", str);

    printf("Name is: %s\n", st);

    char stri[] = {
        'A',
        'n',
        'i',
        'k',
        '\0',
    };

    /*formet kore dise*/

    printf("Name is: %s\n", stri);

    printf("Name is: %s\n", st);

    char strin[] = "Anik Haider";
    printf("Name is: %s\n", strin);

    char string[] = "Anik\
    Haider";
    printf("Name is: %s\n", string);
}