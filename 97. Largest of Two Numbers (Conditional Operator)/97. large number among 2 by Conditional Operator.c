#include<stdio.h>
int main()
{float a, b, big;
printf("Enter 'a' number: ");
scanf("%f", &a);

printf("Enter 'b' number: ");
scanf("%f", &b);

big = a>b ? a : b;
printf("The largest number is: %.2f\n", big);}