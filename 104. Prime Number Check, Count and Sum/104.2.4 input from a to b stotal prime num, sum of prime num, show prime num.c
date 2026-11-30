#include<stdio.h>
#include<math.h>
int main()
{
    int a, b, c, n, i, tpn, spn;
    tpn=0;
    spn=0;

    printf("Enter the starting Point: ");
    scanf("%d", &a);

    printf("Enter the ending Point: ");
    scanf("%d", &b);

    for(n=a; n<=b; n++)
    {
        c=0;
        if(n<=1)
        {
            c=1;
        }
        else
        {
            for(i=2; i<=sqrt(n); i++)
            {
                if(n%i==0)
                {
                    c=1;
                    break;
                }
            }
            if(c==0)
            {
                printf("%d ", n);
                tpn+=1;
                spn+=n;
            }
        }

    }
    printf("\nTotal Number of Prime form %d to %d is %d", a, b, tpn);
    printf("\nSum of Prime number form %d to %d is %d", a, b, spn);
}