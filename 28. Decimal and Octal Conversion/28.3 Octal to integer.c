#include<stdio.h>
int main ()
{ 
    int num;
    printf("octal Number= ");
    scanf("%o", &num);

    printf("Decimal Number= %d", num);
    getchar();
}