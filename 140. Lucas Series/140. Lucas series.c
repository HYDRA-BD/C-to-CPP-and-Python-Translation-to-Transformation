#include<stdio.h>
int main()
{
    int n, f=2, s=1, L, c=0;
    printf("Enter the Term: ");
    scanf("%d",&n);

    printf("Lucus Series up to %d Term: 2, 1,", n);
    for(c=3; c<=n; c++)
    {
        L=f+s;
        f=s;
        s=L;
        printf(" %d,",L);
    }
}
