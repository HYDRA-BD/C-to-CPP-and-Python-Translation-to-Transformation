#include<stdio.h>
/* Write a programme that take to integer
 and display the Average in integer*/
 int main()
 {
    int a, b, sum, avg;
    printf("Enter two Integer= ");
    scanf("%d %d", &a, &b);

    sum=(a+b);
    
    avg=sum/2;
    printf("average= %d", avg);
    return 0;
 }