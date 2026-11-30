#include<stdio.h>
int main()
{
    int i, n, sum;
    printf("Enter a Integer: ");
    scanf("%d", &n);
    printf("The sum of The Series 1 - 2 + 3 - 4 + 5 - 6 +....+ ");
    if (n%2==0)
    {
        if(n>6)
        {
            for(i=4;i<=n;i+=2)
            {
                sum=1-2;
                sum=sum+(i-1)-i;
            }
        }
        else
        {
            printf("Very Small Number");
        }
        printf("%d = %d\n", i-2, sum);
    }
    else if(n%2!=0)
        {
            for(i=4;i<=n;i+=2)
            {
                sum=1-2;
                sum = sum-(i-1)+i;
            }
        }
        else
        {
            printf("Very Small Number");
        }
        printf("%d = %d\n", i-2, sum);
}