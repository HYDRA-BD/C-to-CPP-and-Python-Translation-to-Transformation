#include<stdio.h>
int main()
{
    int a, b, c, sum;
    float ave;
    printf("Enter Three integers= ");
    scanf("%d %d %d", &a, &b, &c);
    sum=a+b+c;
    ave=(float)sum/3;
    printf("sum=%d and average=%.3f", sum, ave);
    getchar();
}