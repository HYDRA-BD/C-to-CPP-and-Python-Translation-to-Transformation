#include<stdio.h>
int main()
{
    int n, sum=0, i=1;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    printf("1+2+3+...+");

    while(i<=n)
    {
        sum+=i;
        i++;
    }
    printf("%d = %d\n",i-1, sum);
}