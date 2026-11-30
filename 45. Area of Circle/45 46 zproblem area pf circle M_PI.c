#include<stdio.h>
#include<math.h>
/*M_PI r jonno dorkar math.h
Environmenter shathe jay na*/

int main()
{
    float r, area;
    printf("enter the radius=");
    scanf("%f", &r);

    area=M_PI*r*r;
    printf("area=%.2f", area);
    getchar();
}