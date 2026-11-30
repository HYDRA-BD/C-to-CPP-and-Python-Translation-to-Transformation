#include<stdio.h>
int main()
{
    int n1;
    float n2;
    printf("Enter first integer then a float= ");
    scanf("%d %f",&n1,&n2);
    

    printf("You Entered: %d %.4f", n1, n2);

    getchar();
    return 0;
}