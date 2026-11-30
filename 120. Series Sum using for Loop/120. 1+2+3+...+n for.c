#include<stdio.h>
int main()
{
    int n, sum=0, i;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    printf("1+2+3+...+");

    for(i=1; i<=n; i++)
    {
        sum+=i;
    }
    printf("%d = %d\n",i-1, sum);
}