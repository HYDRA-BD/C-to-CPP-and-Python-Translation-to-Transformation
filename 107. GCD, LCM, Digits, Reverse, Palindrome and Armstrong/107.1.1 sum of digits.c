#include<stdio.h>
#include<math.h>
int main()
{
    int num, rem, temp, sum;
    sum=0;
    printf("Enter a Integer: ");
    scanf("%d",&num);
    temp=abs(num);

    while (temp!=0)
    {
        rem=temp%10;
        sum+=rem;
        temp=temp/10;
    }
    printf("Sum of Digits is %d", sum);
}