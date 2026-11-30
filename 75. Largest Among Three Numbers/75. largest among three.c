#include<stdio.h>
int main()
{
    float a,b,c;
    printf("Enter First number:");
    scanf("%f",&a);

    printf("Enter Second number:");
    scanf("%f",&b);

    printf("Enter Third number:");
    scanf("%f",&c);

    if (a>b && a>c)
    {
        printf("%.2f is the largest number",a);
    }
    else if (b>a && b>c)
    {
        printf("%.2f is the largest number",b);
    }
    else if (c>a && c>b)
    {
        printf("%.2f is the largest number",c);
    }
    else{
        printf("All the numbers are equal");
    }
}