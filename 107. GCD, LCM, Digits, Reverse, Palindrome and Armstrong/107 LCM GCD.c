#include<stdio.h>
int main()
{
    int num1, num2, rem, n1, n2, lcm, gcd;
    printf("Enter an Integer Number 1: ");
    scanf("%d", &num1);

    printf("Enter an Integer Number 2: ");
    scanf("%d", &num2);

    n1=num1;
    n2=num2;

    while(n2!=0)
    {
        rem=n1%n2;
        n1=n2;
        n2=rem;
    }
    gcd=n1;
    lcm=(num1*num2)/gcd;
    printf("GCD is %d\nLCM is %d", gcd, lcm);
}