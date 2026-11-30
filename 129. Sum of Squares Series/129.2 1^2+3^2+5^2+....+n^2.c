#include<stdio.h>
#include<math.h>
int main()
{
    int i, n, sum=0;
    printf("Enter a Integer: ");
    scanf("%d", &n);
    printf("The sum of The Series 1^2 + 3^2 + 5^2 +....+  ");
    for(i=1;i<=n;i+=2)
    {
        sum=sum+pow(i,2);
    }
    printf("%d^2 = %d\n", i-2, sum);

}