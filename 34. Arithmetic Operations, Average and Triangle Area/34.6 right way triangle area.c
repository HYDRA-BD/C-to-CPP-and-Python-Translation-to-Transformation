#include<stdio.h>
int main ()
{
    float b, h, area;
    printf("Enter Base= ");
    scanf("%f", &b);
    
    printf("Enter Height= ");
    scanf("%f", &h);

    area =  0.5 * b * h;
    /*1/2 integer b float h float mile integer
    tai 1 ba 2 akta ke float kore dite hobe*/
    /*but 0.5 dile jhamela nai*/
    printf(" area 0f the Triangle is %.3f", area);
    /*area thik ashe*/

}
