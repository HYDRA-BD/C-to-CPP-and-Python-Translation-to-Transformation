#include<stdio.h>
int main()
{
    char abc;

    printf("Wnter any thing from a to z:");
    abc=getchar();
    /*getchar() dont need perameter*/
    printf("you entered: %c\n", abc);
}
