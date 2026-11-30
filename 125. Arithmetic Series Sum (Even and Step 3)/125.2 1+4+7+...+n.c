#include<stdio.h>
int main()
{
    int i=1, n, sum=0;
    printf("Enter a Integer: ");
    scanf("%d", &n);
    printf("The sum of The Series 1 + 4 + 7 +....+ ");
    for(i=1;i<=n;i+=3)
    {
        sum+=i;
    }
    printf("%d = %d\n", i-3, sum);

}