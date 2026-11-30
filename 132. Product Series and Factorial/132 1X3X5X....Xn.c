#include<stdio.h>
int main()
{
    int n, i, pro=1;
    printf("Enter a postive integer n: ");
    scanf("%d", &n);
    
    
    printf("1 X 3 X 5 X ... X ");

    for(i=1; i<=n; i+=2)
    {
        pro*=i;
    }
    printf("%d = %d\n",i-2, pro);
}