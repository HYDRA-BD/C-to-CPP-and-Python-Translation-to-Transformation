#include <stdio.h>
#include <string.h>
int main()
{
    char ch, str[200];
    printf("Enter a Line: ");
    gets(str);

    int i = 0, vowel = 0, consonent = 0, digit = 0, word = 0, others = 0;
    while ((ch = str[i]) != '\0')
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowel++;
        }
        else if (ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z')
        {
            consonent++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digit++;
        }
        else if (ch = ' ')
        {
            word++;
        }
        else
        {
            others++;
        }
        i++;
    }
    word += 1;
    printf("Consonent= %d", consonent);
    printf("\nVowel= %d", vowel);
    printf("\ndigit= %d", digit);
    printf("\nword= %d", word);
    printf("\nOthers= %d", others);
}