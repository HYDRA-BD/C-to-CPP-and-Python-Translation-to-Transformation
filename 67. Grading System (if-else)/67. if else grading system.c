#include<stdio.h>
int main()
{
    float m;
    printf("Enter your marks: ");
    scanf("%f", &m);

    if(m>=80 && m<=100)
    {
        printf("Your Grade is A+\n");
        printf("Excellent!\n");
    }
    else if(m>=70 && m<80)
    {
        printf("Your Grade is A\n");
        printf("Welldone!\n");
    }
    else if(m>=60 && m<70)
    {
        printf("Your Grade is A-\n");
        printf("Try more\n");
    }
    else if(m>=50 && m<60)
    {
        printf("Your Grade is B\n");
        printf("Try Harder!\n");
    }
    else if(m>=40 && m<50)
    {
        printf("Your Grade is C\n");
        printf("Meet Your Class Teacher\n");
    }
    else if(m>=30 && m<40)
    {
        printf("Your Grade is D\n");
        printf("Come With your Parents\n");
    }
    else if(m<30 && m>=0)
    {
        printf("Your Grade is F\n");
        printf("You are Exceptional\n");
    }
    else
    {
        printf(" Invalid Number\n");
    }
}