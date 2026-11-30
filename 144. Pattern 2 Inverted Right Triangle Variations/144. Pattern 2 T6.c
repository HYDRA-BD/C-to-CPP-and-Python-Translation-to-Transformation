#include<stdio.h>
int main()
{
    int col, row, n;
    printf("Enter the Row: ");
    scanf("%d", &n);

    for(row=n; row>=1; row--)
    {
        for(col=1; col<=row; col++)
        {
            printf("%c",64+row);
        }
        printf("\n");
    }
    return 0;
}