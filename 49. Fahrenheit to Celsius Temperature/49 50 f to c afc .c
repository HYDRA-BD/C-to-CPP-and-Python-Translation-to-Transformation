#include<stdio.h>
int main()
{
    float c, f;
    printf("enter the ferhenhite=");
    scanf("%f", &f);

    c=(f-32)*(5/9);
    /*(5/9) integer division causing 0*/
    
    printf("celcius=%.2f", c);
    getchar();
}