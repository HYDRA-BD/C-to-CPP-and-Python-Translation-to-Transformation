#include<stdio.h>
int main()
{
    char op;
    float a, b;

    printf("Welcome to my Simple Calculator\n");
    printf("Enter an operator (+, -, *, /): ");
    scanf("%c",&op);
    
    printf("Enter one number: ");
    scanf("%f", &a);
    
    printf("Enter another number: ");
    scanf("%f",&b);

    switch (op)
    {
        case '+':
        printf("%.2f+%.2f=%.2f\n", a, b, a+b);
        break;
        case '-':
        printf("%.2f-%.2f=%.2f\n", a, b, a-b);
        break;
        case '*':
        printf("%.2f*%.2f=%.2f\n", a, b, a*b);
        break;
        case '/':
        if (b!=0)
            {
                printf("%.2f/%.2f=%.2f\n", a, b, a/b);
                break;
            }
        else if (b==0)
            {
                printf("Can't divide by zero\n");
                break;
            }

    }
    return 0;
      

}