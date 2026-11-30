#include<stdio.h>
int main()
{
    int y;
    printf("Enter any Year: ");
    scanf("%d",&y);

    if (y%400==0)
    {
        printf("%d is a Leap Year",y);
    }
    else if (y%4==0 && y%100!=0)
    {
        printf("%d is a Leap Year", y);
    }
    else
    {
        printf("%d is not a Leap Year", y);
    }
}