#include<stdio.h>
int main()
{
    int x, y;

    printf("Number: ");
    scanf("%d",&x);
    y= ++x;
    printf("number x= %d\n",x);
    printf("number y= %d\n",y);
    printf("number x= %d\n",x);
}