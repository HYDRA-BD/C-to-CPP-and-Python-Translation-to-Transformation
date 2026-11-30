#include<stdio.h>
int main()
{
    int n, f=0, s=1, F, c=0;
    printf("Enter the Term: ");
    scanf("%d",&n);

    printf("Fibonacci Series up to %d Term: ", n);
    for(c=1; c<=n; c++)
    {
        printf(" %d",f);
        F=f+s;
        f=s;
        s=F;
    }
}
