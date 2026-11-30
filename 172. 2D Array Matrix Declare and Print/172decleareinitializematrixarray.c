
#include<stdio.h>
int main()
{
    int A[4][5]={
        {1,5,4,8,4},
        {6,2,6,1,4},
        {5,3,1,4,7},
        {4,2,2,8,4},
    };
    int no_row=4, no_col=5, r, c;
    for(r=0; r<no_row; r++)
    {
        for(c=0; c<no_col; c++)
        {
            printf("%d ", A[r][c]);
        }
        printf("\n");
    }
}