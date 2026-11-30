#include<stdio.h>
int main()
{
    int sub[25], i, sum=0, avg, n;
    printf("Enter Number of Subjects: ");
    scanf("%d", &n);
    
    for(i=1; i<=n; i++){
        printf("Enter marks of subject %d: ",i);
        scanf("%d", &sub[i]);
        sum+=sub[i];
    }
    avg = sum/n;
    printf("\nThe sum is %d and average is %d",sum, avg);
    return 0;
}