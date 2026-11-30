#include<stdio.h>
int main ()
{
    while(1)
    {
    int i, a, pro;
    printf("Enter the number of the multiplication table you want: ");
    scanf("%d",&a);
    for(i=1; i<=10; i++)
    {
        pro = a * i;
        printf("%d x %d = %d\n", a,i,pro);
    }
    }
}