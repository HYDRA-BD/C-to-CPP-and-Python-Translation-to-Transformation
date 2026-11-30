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
        sum=sum+pow(rem,3);
        temp=temp/10;
    }
    if(num==0)
    {
        printf(" %d is bullshit number", num);
    }
    else if(sum==num)
    {
        printf("%d is a Armstrong Number", num);
    }
    else
    {
        printf("%d is not a Armstrong Number", num);
    }
}