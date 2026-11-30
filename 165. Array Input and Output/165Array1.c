#include<stdio.h>
int main()
{
    int age[6],i;
    for(i=0;i<=5;i++){
        printf("Enter roll %d age: ",i+1);
        scanf("%d", &age[i]);
    }
    printf("\n The age of 6 students are:");
    for(i=0;i<=5;i++){
        printf("\nAre of roll %d is %d \n", i+1, age[i]);        
    }
    return 0;
}