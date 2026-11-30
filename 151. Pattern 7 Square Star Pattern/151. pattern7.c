#include<stdio.h>
int main()
{
    int col, row, n;
    printf("Enter row number: ");
    scanf("%d", &n);

    for(row=1; row<=n; row++){
        for(col=1; col<=n; col++){
            printf("*");
        }
        printf("\n");
    }
}