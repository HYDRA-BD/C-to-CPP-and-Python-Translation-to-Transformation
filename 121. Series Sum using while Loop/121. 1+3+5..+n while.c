#include<stdio.h>
int main()
{
    int n, sum=0, i=1;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    printf("1+3+5+...+");

    while(i<=n)
    {
        sum+=i;
        i+=2;
    }
    printf("%d = %d\n",i-2, sum);
}