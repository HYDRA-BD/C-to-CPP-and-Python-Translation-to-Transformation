#include<stdio.h>
int main ()
{
    float b, h, area;
    printf("Enter Base= ");
    scanf("%f", &b);  
    printf("Enter Height= ");
    scanf("%f", &h);
    area =  (float)1/2 * b * h;
    printf(" area 0f the Triangle is %.3f", area);
}
