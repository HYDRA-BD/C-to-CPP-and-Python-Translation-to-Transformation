#include<stdio.h>
int main()
{
    char lower;
    printf("Enter a lower case letter:");
    scanf("%c", &lower);
    /*
    a=97 & A=65 
    (lower to upper) 
    (65-97=-32);
    */
    printf("the upper case letter: %c", lower-32);//A=65
}