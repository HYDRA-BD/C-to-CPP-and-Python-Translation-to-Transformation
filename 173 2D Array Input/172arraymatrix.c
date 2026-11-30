#include<stdio.h>
int main()
{
    int no_row, no_col, r, c;
    printf("Enter the number of rows: ");
    scanf("%d", &no_row);
    printf("Enter the number of columns: ");
    scanf("%d", &no_col);
    int A[100][100]; // Use a fixed maximum size
    for(r=0; r<no_row; r++)
    {
        for(c=0; c<no_col; c++)
        {
            printf("Enter element of row %d and column %d: ", r+1, c+1);
            scanf("%d", &A[r][c]);
        }
    }
    for(r=0; r<no_row; r++)
    {
        for(c=0; c<no_col; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }
}