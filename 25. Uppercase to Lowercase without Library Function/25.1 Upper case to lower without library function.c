#include<stdio.h>
int main()
{
    char upper;
    printf("Enter a upper case letter:");
    scanf("%c", &upper);
    /*
    a=97 & A=65 
    (upper to lower) 
    (97-65=32);
    */
    printf("the lower case letter: %c", upper+32);
}
