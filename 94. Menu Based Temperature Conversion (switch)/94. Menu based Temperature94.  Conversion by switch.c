#include<stdio.h>
int main()
{
    int choice;
    float f,c;
    printf("Temperature Conversion Menu\n");
    printf("1. Fahrenheit to Celsius\n");
    printf("2. Celsius to Farenheit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
        printf("Enter The Fahrenheit: ");
        scanf(" %f", &f);
        c=((f-32)/9)*5;
        printf("Celsius: %.2f\n", c);
        break;

        case 2:
        printf("Enter The Celsius: ");
        scanf(" %f", &c);
        f=((c*9)/5)*32;
        printf("Fahrenheit: %.2f\n", f);
        break;

        default:
        printf("Invalid Choice\n");
    }

}