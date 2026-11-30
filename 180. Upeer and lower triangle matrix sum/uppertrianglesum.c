#include<stdio.h>
int main()
{
    int A[10][10], r, c, nfr, nfc, uts=0, lts=0;

    printf("Enter Number of Rows (Max 10): ");
    scanf("%d", &nfr);

    printf("Enter Number of Columns (Max 10): ");
    scanf("%d", &nfc);

    while(nfr != nfc)/*if works 1 or 2 times too
    but while works till infinity*/
    {
        printf("Matrix Is not Square Matrix.\n");

        printf("Enter Number of Rows (Max 10): ");
        scanf("%d", &nfr);

        printf("Enter Number of Columns (Max 10): ");
        scanf("%d", &nfc);
    }

    //Taking Elements of Matrix
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("Enter Element of Row %d and Column %d: ", r+1, c+1);
            scanf("%d", &A[r][c]);
        }
    }

    //Showing Matrix
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfc; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }

    /*Sum of upper Trinagle Matrix
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<=r; c++)
        {
            uts+=A[r][c];
        }
    }

    printf("Sum of upper Triangle Matrix is: %d \n", uts);
    
    Sum of lower Trinagle Matrix
    for(r=nfr-1; r>=0; r--)
    {
        for(c=0; c<=r; c++)
        {
            lts+=A[r][c];
        }
    }  

    printf("Sum of lower Triangle Matrix is: %d \n", lts);*/


    printf("\nupper triangle Element:\n");
    
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<nfr; c++)
        {
            if(r<c)
            printf("%d ",A[r][c]);
        }
    }

    for(r=0; r<nfr; r++)
    {
        for (c=0; c<nfc; c++)
        {
            if(r<c)
            {
                uts+=A[r][c];
            }
        }
    }
    
    printf("Upper trangle Element sum= %d\n", uts);

    printf("lower triangle Element:\n");
    
    for(r=0; r<nfr; r++)
    {
        for(c=0; c<r; c++)
        {
            printf("%d ",A[r][c]);
        }
    }

    for(r=0; r<nfr; r++)
    {
        for (c=0; c<nfc; c++)
        {
            if(r>c)
            {
                lts+=A[r][c];
            }
        }
    }
    
    printf("Lower trangle Element sum= %d\n", lts);
} 