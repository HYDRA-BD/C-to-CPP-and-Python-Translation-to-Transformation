#include<stdio.h>
#include<math.h>
int main()
{
    int x, y; 
    double ans;
    printf("Enter base: ");
    scanf("%d",&x);

    printf("Enter Exponent: ");
    scanf("%d",&y);
    ans=pow(x,y);
    printf("result: %.2lf\n", ans);
    return 0;
}