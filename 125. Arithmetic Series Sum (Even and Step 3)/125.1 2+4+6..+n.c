#include<stdio.h>
int main()
{
    int i=2, n, sum=0;
    printf("Enter a Integer: ");
    scanf("%d", &n);
    printf("The sum of The Series 2 + 4 + 6 +....+ ");
    for(i=2;i<=n;i+=2)
    {
        sum+=i;
    }
    printf("%d = %d\n", i-2, sum);

}