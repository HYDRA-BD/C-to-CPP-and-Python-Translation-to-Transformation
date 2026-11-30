#include<stdio.h>
/* Write a programme that */
 int main()
 {
    int a, b, result;
    printf("Enter two Integer= ");
    scanf("%d %d", &a, &b);

    result= a+b;
    printf("sum= %d\n", result);

    result= a-b;
    printf("subtraction= %d\n", result);

    result= a*b;
    printf("multiplication= %d\n", result);

    result= a / b;
    printf("Divide= %d\n", result);

    result= a%b;
    printf("Reminder= %d\n", result);

    return 0;
 }