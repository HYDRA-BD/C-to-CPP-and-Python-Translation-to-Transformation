#include<stdio.h>
int main()
{
    int n1, n2, a=1, b=2, sum=0;
    printf("Enter one integer: ");
    scanf("%d", &n1);
    printf("Enter another integer: ");
    scanf("%d", &n2);
    printf("The sum of the series 1.2 + 2.3 + ... + ", sum);

    while(a<=n1 && b<=n2)
    {
        sum= sum + (a*b);
        a++;
        b++;
    }
    printf(" %d.%d = %d\n", a-1, b-1, sum);
}