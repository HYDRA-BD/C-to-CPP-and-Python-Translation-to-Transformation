#include<stdio.h>
int main ()
{
    float a,b;
    char op;
    printf("Enter the First number: ");
    scanf("%f", &a);

    printf("Enter the Second number: ");
    scanf("%f", &b);

    printf("Enter an Operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
        printf("Result: %.2f", a+b);
        break;

        case '-':
        printf("Result: %.2f", a-b);
        break;

        case '*':
        printf("Result: %.2f", a*b);
        break;

        case '/':
        if (b==0)
        {
            printf(" Error: Division By 0 Not Possible");
        }
        else
        {
            printf("Result: %.2f", a/b);
        }
        break;

        default:
        printf("Invalid Operator");

    }
    return 0;
}