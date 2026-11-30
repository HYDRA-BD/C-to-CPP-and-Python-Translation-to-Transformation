#include<stdio.h>
#include<math.h>
int main()
{
    int n, i , c, tnp, spn; /*n=number, i=iterator, c=count, tnp= total number of prime numbers, spn=sum of prime number*/
    tnp=0;
    spn = 0;
    for (n=1; n<=100; n++)
    {
        c=0;
        if(n<=1)
        {
            c=1;
        }
        else
        {
            for(i=2;i<=sqrt(n);i++)
            {
                if(n%i==0)
                {
                    c=1;
                    break;
                }
            }
            if(c==0)
            {
                printf("%d, ",n);
                tnp+=1;
                spn+=n;

            }
        }
    }
    printf("\ntotal number of prime number: %d", tnp);
    printf("\nsum of prime number: %d", spn);

}