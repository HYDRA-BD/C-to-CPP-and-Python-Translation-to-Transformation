#include<stdio.h>
int main()
{
    int A[11][11], B[11][11], S[11][11];
    int nfr, nfc, r, c;

    printf("Enter the Number of Rows: ");
    scanf("%d", &nfr);
    printf("Enter the Number of Columns: ");
    scanf("%d", &nfc);

    printf("Enter elements of Matrix A:\n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("Enter element of row %d and column %d: ",r+1, c+1);
            scanf("%d", &A[r][c]);
        }
        printf("\n");
    }

    printf("Enter elements of Matrix B:\n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("Enter element of row %d and column %d: ",r+1, c+1);
            scanf("%d", &B[r][c]);
        }
        printf("\n");
    }

    printf("Matrix A is:\n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }

    printf("Matrix B is:\n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("%d ", B[r][c]);
        }
        printf("\n");
    }

    printf ("Subtraction of A and B is:\n");
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            S[r][c]=A[r][c]-B[r][c];
            printf("%d ", S[r][c]);
        }
        printf("\n");
    }


}