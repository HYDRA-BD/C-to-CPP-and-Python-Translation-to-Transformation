#include<stdio.h>
int main()
{
    float i, n, sum=0;
    printf("Enter a Integer: ");
    scanf("%f", &n);
    printf("The sum of The Series 1.5 + 2.5 + 3.5 +....+ ");
    for(i=1.5;i<=n;i+=1)
    {
        sum=sum+i;
    }
    printf("%.1f = %.2f\n", i-1, sum);

}