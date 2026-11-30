#include<stdio.h>
int main()
{
    int c, r, n;
    printf("Enter Row Number: ");
    scanf("%d", &n);
    for(r=1; r<=n; r++){
        for(c=1; c<=r; c++){
            printf("%d ",c*r);
        }
        printf("\n");
    }
    return 0;
}