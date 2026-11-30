#include<stdio.h>
int main()
{
    float c, f;
    printf("enter the celcius=");
    scanf("%f", &c);

    f=((9*c)/5)+32;
    /*amne hoy na f=____ thakte hobe*/
    printf("ferhenhite=%.2f", f);
    getchar();
}