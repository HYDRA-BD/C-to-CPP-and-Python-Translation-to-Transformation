#include<stdio.h>
int main()
{
    int sum=0,n,i;
    printf("Enter an Integer: ");
    scanf("%d", &n);

    if(n%2==0)
    {
        printf("1 - 2 + 3 - 4 + 5 - ... -");
        for(i=1;i<=n;i++)
        {
            sum=-(n/2);
        }
        printf(" %d = %d", n, sum);
    }
    else if(n%2!=0)
    {
        printf("1 - 2 + 3 - 4 + 5 - ... +");
        for(i=1;i<=n;i++)
        {
            sum=((n+1)/2);
        }
        printf(" %d = %d", n, sum);
    }

}