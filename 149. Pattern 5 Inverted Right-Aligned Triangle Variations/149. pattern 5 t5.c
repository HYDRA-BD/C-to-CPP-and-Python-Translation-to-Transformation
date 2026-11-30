#include<stdio.h>
int main()
{
    int col, row, n;
    printf("Enter Number of Row: ");
    scanf("%d", &n);

    for(row=n; row>=1; row--){
        for(col=1; col<=n-row; col++){
            printf(" ");
        }
        for(col=1; col<=row; col++){
            printf("%c", 64+col);
        }
        printf("\n");
    }

    return 0;
}