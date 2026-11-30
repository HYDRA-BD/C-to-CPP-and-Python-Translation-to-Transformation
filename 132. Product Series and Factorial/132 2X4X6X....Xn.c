#include<stdio.h>
int main()
{
    int n, i, pro=1;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    
    printf("2 X 4 X 6 X ... X ");

    for(i=2; i<=n; i+=2)
    {
        pro*=i;
    }
    printf("%d = %d\n",i-2, pro);
}