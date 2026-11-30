#include<stdio.h>
int main()
{
    int A[15][15], T[15][15], r, c, nfr, nfc;
    
    printf("Enter Number of Rows: ");
    scanf("%d", &nfr);
    printf("Enter Number of Columns: ");
    scanf("%d", &nfc);
    
    printf("Enter Elements of Martix: \n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("Enter element of A[row %d][column %d]: ", r+1, c+1);
            scanf("%d", &A[r][c]);
        }
    }
    printf("Original Matrix: \n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("%d  ",A[r][c]);
        }
        printf("\n");
    }
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            T[c][r]=A[r][c];
        }
    }
    printf("\nTransposed Matrix: \n");
    for(r=0; r<nfc; r++)
    {
        for(c=0; c<nfr; c++)
        {
            printf("%d  ",T[r][c]);
        }
        printf("\n");
    }
}