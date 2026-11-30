#include<stdio.h>
#include<math.h>
int main()
{
    float co_x_sqr, co_x, cons, descri, x1, x2;
    printf("Enter the Coefficient of x^2:");
    scanf("%f", &co_x_sqr);

    printf("Enter the Coefficient of x:");
    scanf("%f", &co_x);

    printf("Enter the Coefficient of constant:");
    scanf("%f", &cons);

    descri=sqrt(co_x*co_x-4*co_x_sqr*cons);
    x1=(-co_x+descri)/2*co_x_sqr;
    x2=(-co_x-descri)/2*co_x_sqr;

    printf("The roots of the equation are %.2f and %.2f", x1,x2);
    getchar();


}