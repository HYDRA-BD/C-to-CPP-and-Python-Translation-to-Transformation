#include<stdio.h>
int main()
{
    float a, b, temp;
    printf("Enter THe First number=");
    scanf("%f", &a);
    printf("Enter THe Second number=");
    scanf("%f", &b);

    temp = a;
    a=b;
    b=a;
    printf("After Sawaping first number is %.2f and second number is %.2f", a, b);
    getchar();
}