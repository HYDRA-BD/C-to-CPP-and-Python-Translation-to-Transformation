#include<stdio.h>
int main()
{
    float l, b, area;
    printf("Enter Length= ");
    scanf("%f", &l);

    printf("Enter Breadth=");
    scanf("%f", &b);

    area=l*b;
    printf("area= %.3f", area);
    getchar();
}