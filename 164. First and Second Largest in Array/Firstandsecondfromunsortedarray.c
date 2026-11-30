#include <stdio.h>
int main()
{
    int numofele, i;
    printf("Enter the number of elements: ");
    scanf("%d", &numofele);

    while (numofele < 2)
    {
        printf("Invalid,\nPlease Enter a number bigger than 2: ");
        scanf("%d", &numofele);
    }

    if (numofele >= 2)
    {
        int num[numofele];
        for (i = 0; i < numofele; i++)
        {
            printf("Enter The %d number: ", i + 1);
            scanf("%d", &num[i]);
        }
        int sizeofarray = sizeof(num) / sizeof(num[0]);
        printf("Number of Elements is: %d \n(Valid)", sizeofarray);

        int FST_LAR, SEC_LAR;

        if (num[0] > num[1])
        {
            FST_LAR = num[0];
            SEC_LAR = num[1];
        }
        else if (num[1] > num[0])
        {
            FST_LAR = num[1];
            SEC_LAR = num[0];
        }

        for (i = 2; i < numofele; i++)
        {
            if (num[i] > FST_LAR)
            {
                SEC_LAR = FST_LAR;
                FST_LAR = num[i];
            }
            else if (num[i] > SEC_LAR && num[i] != FST_LAR)
            {
                SEC_LAR = num[i];
            }
        }

        printf("\nFirst Largest is: %d\n", FST_LAR);
        printf("Second Largest is: %d\n", SEC_LAR);
    }
}