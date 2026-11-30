#include<stdio.h>
int main()
{
    int n1, n2;
    printf("Enter Two integer= ");
    scanf("%d %d",&n1,&n2);
    /*scanf("%d, %d",&n1,&n2); dile vhul hoy
    scanf("%d %d",&n1,&n2); no coma*/

    printf("You Entered: %d %d", n1, n2);
    getchar();
    return 0;
}