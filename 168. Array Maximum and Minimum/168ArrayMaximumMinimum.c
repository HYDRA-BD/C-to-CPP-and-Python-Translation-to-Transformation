#include<stdio.h>
int main()
{
    int num[100], i, n, max, min;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for(i=0; i<=n-1; i++)
    {
        printf("Enter element no.%d: ",i+1);
        scanf("%d", &num[i]);
    }
    
    max=num[0];
    for(i=1; i<=n-1; i++)
    {
        if(max<num[i])
        {
            max=num[i];
        }
    }
    printf("Maximum element is %d\n", max);
    
    min=num[0];
    for(i=1; i<=n-1; i++)
    {
        if(min>num[i])
        {
            min=num[i];
        }
    }
    printf("Minimum element is %d\n", min);


}