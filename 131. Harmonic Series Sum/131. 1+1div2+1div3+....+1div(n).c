#include<stdio.h>
int main()
{
    int n;
    float i, sum;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    printf("1+1/2+1/3+...+");

    for(i=1; i<=n; i++)
    {
        sum+=1/i;
    }
    printf("1/%.0f = %.2f\n",i-1, sum);
}