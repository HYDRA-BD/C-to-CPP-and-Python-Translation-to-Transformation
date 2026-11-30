#include<stdio.h>
/*putchar diye amra akta character
output dite pari
getchar diye amra akta character input
nite pari*/
int main()
{
    char abc;

    printf("Wnter any thing from a to z:");
    abc=getchar();
    printf("you entered: ");
    putchar(abc);
}
