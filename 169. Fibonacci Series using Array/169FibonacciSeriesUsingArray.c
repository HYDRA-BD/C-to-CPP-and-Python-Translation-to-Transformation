#include<stdio.h>
int main()
{
    int f[100],i, n;
    printf("Enter The Number Of Terms: ");
    scanf("%d", &n);

    f[0]=0;
    f[1]=1;
    if(n==1)
    {
        printf("Fibonacci Series: %d", f[0]);
    }
    if(n==2)
    {
        printf("Fibonacci Series: %d, %d", f[0], f[1]);
    }
    if(n>2 && n<=100)
    {
        printf("Fibonacci Series: %d, %d,", f[0],f[1]);
        for(i=2; i<=n-1; i++)
        {
            f[i]=f[i-1]+f[i-2];
            printf(" %d,",f[i]);
        }
    }
}