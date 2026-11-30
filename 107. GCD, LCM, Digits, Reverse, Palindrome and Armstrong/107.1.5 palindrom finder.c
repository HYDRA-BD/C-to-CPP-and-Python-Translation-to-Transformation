#include<stdio.h>
int main()
{
    int start, end, num, rem, temp, sum;
    printf("Enter The starting point: ");
    scanf("%d", &start);
    printf("Enter The ending point: ");
    scanf("%d", &end);

    for(num=start; num<=end; num++)
    {
        if(num<0)
        {
            continue;
        }
        sum=0;
        temp=num;
        while(temp>0)
        {
            rem=temp%10;
            sum=sum*10+rem;
            temp=temp/10;
        }
        if(num==sum)
        {
            printf("%d, ", num);
            
        }
        else
        {
            continue;
        }
    }
    
}