#include<stdio.h>
int main()
{
    int a[100], b[100], i, n;
    printf("How many Numbers: ");
    scanf("%d", &n);
    for(i=0; i<n; i++)
    {
        printf("Enter Elemnent No.%d for 1st Array: ", i+1);
        scanf("%d", &a[i]);
    }
    
    for(i=0; i<n; i++)
    {
        b[i]=a[i];
        printf("Copyind Element No.%d from 1st Array to 2nd Aray: %d \n",i+1,b[i]);
    }
}