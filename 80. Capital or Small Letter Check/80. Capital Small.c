#include<stdio.h>
int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf("%c",&ch);
    if (ch>= 'A' && ch<='Z')
    {
        printf("%c is a Capital Letter", ch);
    }
    else if (ch>= 'a' && ch<='z')
    {
        printf("%c is a small letter", ch);
 
    }
}
