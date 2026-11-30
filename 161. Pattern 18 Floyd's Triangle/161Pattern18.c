#include<stdio.h>
int main()
{
    int r, c, n, prnt=0;
    printf("Enter row Number: ");
    scanf("%d", &n);
    for(r=1; r<=n; r++)
    {
        for(c=1; c<=r; c++)
        {
            printf("%d", ++prnt);
        }
        printf("\n");
    }
}