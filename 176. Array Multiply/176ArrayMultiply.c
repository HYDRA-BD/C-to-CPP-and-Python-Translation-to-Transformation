#include <stdio.h>
int main()
{
    int A[11][11], B[11][11], M[11][11];
    int nfr_a, nfc_a, nfr_b, nfc_b, r, c, sum = 0;

    printf("A Matrix Rows: ");
    scanf("%d", &nfr_a);
    printf("A Matrix Columns: ");
    scanf("%d", &nfc_a);

    printf("B Matrix Rows: ");
    scanf("%d", &nfr_b);
    printf("B Matrix Columns: ");
    scanf("%d", &nfc_b);

    while (nfc_a != nfr_b) /*while must be used in such situation*/
    {
        printf("Error! Column of A must be equal to Row of B.\n");
        printf("A Matrix Rows: ");
        scanf("%d", &nfr_a);
        printf("A Matrix Columns: ");
        scanf("%d", &nfc_a);

        printf("B Matrix Rows: ");
        scanf("%d", &nfr_b);
        printf("B Matrix Columns: ");
        scanf("%d", &nfc_b);
    }

    printf("Enter elements of Matrix A:\n");
    for (r = 0; r < nfr_a; r++)
    {
        for (c = 0; c < nfc_a; c++)
        {
            printf("Enter element of row %d and column %d: ", r + 1, c + 1);
            scanf("%d", &A[r][c]);
        }
        printf("\n");
    }

    printf("Enter elements of Matrix B:\n");
    for (r = 0; r < nfr_b; r++)
    {
        for (c = 0; c < nfc_b; c++)
        {
            printf("Enter element of row %d and column %d: ", r + 1, c + 1);
            scanf("%d", &B[r][c]);
        }
        printf("\n");
    }

    printf("Matrix A is:\n");
    for (r = 0; r < nfr_a; r++)
    {
        for (c = 0; c < nfc_a; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }

    printf("Matrix B is:\n");
    for (r = 0; r < nfr_b; r++)
    {
        for (c = 0; c < nfc_b; c++)
        {
            printf("%d ", B[r][c]);
        }
        printf("\n");
    }

    printf("Resultant Matrix M is:\n");
    for (r = 0; r < nfr_a; r++)
    {
        for (c = 0; c < nfc_b; c++)
        {
            M[r][c] = 0;
            for (int k = 0; k < nfc_a; k++)
            {
                sum += A[r][k] * B[k][c];
            }
            M[r][c] = sum;
            printf("%d ", M[r][c]);
            sum = 0;
        }
        printf("\n");
    }

    return 0;
}