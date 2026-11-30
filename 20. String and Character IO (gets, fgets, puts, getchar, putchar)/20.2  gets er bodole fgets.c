#include<stdio.h>
#include<string.h>
//STRLEN function er jonno <string.h> use kora lagse
int main()
{
    char name[50];

    printf("Enter your name: ");
    fgets(name, sizeof(name),stdin);
   
    //akhan theke na bujhle shomosha nai
    size_t len = strlen(name);
    if (name[len - 1]== '\n')
    {
        name[len - 1] = '\0'; 
        // Remove the newline character
    }
    //akhan porjonto
    printf("Hello ");
  
    puts(name);
    // getchar() removed as it is unnecessary
    return 0;
}