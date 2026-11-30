#include<stdio.h>
int main()
{
    float r, area;
    printf("enter the radius=");
    scanf("%f", &r);

    area=3.1416*r*r;
    printf("area=%.2f", area);
    getchar();
}