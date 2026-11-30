#include <stdio.h>
/* Write a programme that take to integer
 and display the Average in integer*/
 int main()
 {
    int a, b, sum;
    float avg;
    printf("Enter two Integer= ");
    scanf("%d %d", &a, &b);

    sum=(a+b);
    
    avg=(float)sum/2; //data type change korar niyom. type casting bola hoy
    /*DUITA INTEGER NIYA KAJ KORLE 
    VHAGO INTEGERE ASHBE
    
    JEKONE AKTAKE FLOAT KORLE
    FLOAT INT TE FLOAT HOBE
    
    ABAR DOUBLE FLOAT KORLE DOUBLE ASHBE*/
    printf("average= %.2f", avg);
    return 0;
 }