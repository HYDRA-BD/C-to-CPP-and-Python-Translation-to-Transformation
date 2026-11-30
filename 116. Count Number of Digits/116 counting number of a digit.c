#include<stdio.h>
int main()
{
    int num, digit=0, temp;
    printf("Enter a Number: ");
    scanf("%d", &num);
    temp=num;
    while(temp!=0)
    {
        temp=temp/10;
        digit++;
    }
    printf("Number have %d digits", digit);
}