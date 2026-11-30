#include<stdio.h>
int main()
{
    int num[20]={32,54,21,5,4,52,1,58,12,29,25,3,23,6,27,45,75,58,0,615}, i, pos=-1, s;
    printf("Enter The Number To Be Searched: ");
    scanf("%d", &s);

    for(i=0; i<=19;i++)
    {
        if(num[i]==s)
        {
            pos=i+1;
            break;
        }
    }
    if(pos==-1)
    {
        printf("Element Not Found\n");
    }
    else
    {
        printf("Element Found At Position %d\n", pos);
    }

}