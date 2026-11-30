#include<stdio.h>
int main()
{
    int n, sum=0, i;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    printf("1+3+5+...+");

    for(i=1; i<=n; i+=2)
    {
        sum+=i;
    }
    printf("%d = %d\n",i-2, sum);
}