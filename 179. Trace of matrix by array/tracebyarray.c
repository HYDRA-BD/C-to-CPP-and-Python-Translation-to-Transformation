#include<stdio.h>
int main()
{
    int A[10][10], r, c, nfr, nfc, trace=0;
    
    printf("Enter Number of Rows (Max 10): ");
    scanf("%d", &nfr);
    
    printf("Enter Number of Columns (Max 10): ");
    scanf("%d", &nfc);

    if(nfr != nfc)
    {
        printf("Trace is not defined for non square matrices.\n");
    }

    else
    {
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf ("Enter element of A[row %d][column %d]: ",r+1,c+1);
            scanf("%d", &A[r][c]);
        }
    }

    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }

    for(r=0; r<nfr; r++)
    {
        for (c=0; c<nfc; c++)
        {
            if(r==c)
            {
                trace+=A[r][c];
            }
        }
    }
    printf("Trace of the matrix is: %d\n", trace);
    }

}