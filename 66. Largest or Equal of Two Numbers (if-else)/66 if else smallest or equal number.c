#include<stdio.h>
int main()
{
    float a, b;
    printf("Enter the First Number: ");
    scanf("%f",&a);

    printf("Enter the Second Number: ");
    scanf("%f",&b);

    if(a>b)
    {
        printf("the largest Number is: %.2f", a);
    }
    else if(b>a)
    {
        printf("the largest Number is: %.2f", b);
    }
    else
    {
        printf("the numbers are equal: %.2f", a);
    }
    
}