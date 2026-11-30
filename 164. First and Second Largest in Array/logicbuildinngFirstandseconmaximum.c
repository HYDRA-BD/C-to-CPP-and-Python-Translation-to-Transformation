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
        int arr[numofele];
        for (i = 0; i < numofele; i++)
        {
            printf("Enter The number: ");
            scanf("%d", &arr[i]);
        }
        int sizeofarray = sizeof(arr) / sizeof(arr[0]);
        printf("Number of Elements is: %d \n(Valid)", sizeofarray);
    }
}