#include<stdio.h>
int main()
{
    int i, n, sum=0;
    printf("Enter one integer: ");
    scanf("%d", &n);

    for(i=1;i<=n;i++)
    {
        sum= sum + (i*(i+1));
    }
    printf("The sum of the series 1.2 + 2.3 + ... + %d.%d = %d\n", i-1, i, sum);
}