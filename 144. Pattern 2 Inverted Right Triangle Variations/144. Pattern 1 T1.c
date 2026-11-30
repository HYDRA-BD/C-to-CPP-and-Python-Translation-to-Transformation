#include<stdio.h>
int main()
{
    int col, row, n;
    printf("Enter the Row: ");
    scanf("%d", &n);

    for(row=1; row<=n; row++)
    {
        for(col=n; col<=n; col--)
        {
            printf("%d",col);
        }
        printf("\n");
    }
    return 0;
}