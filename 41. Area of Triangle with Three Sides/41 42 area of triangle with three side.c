#include<stdio.h>
#include<math.h>
//for using sqrt math.h is needed
int main ()
{
    float a,b,c,s,area;
    printf("enter lenght of three side= ");
    scanf("%f %f %f",&a, &b,&c);
    s=(a+b+c)/2;
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("area=%f", area);
    getchar();
}