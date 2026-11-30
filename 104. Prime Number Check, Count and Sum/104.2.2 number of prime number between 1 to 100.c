#include<stdio.h>
#include<math.h>
int main()
{
    int n, i , c, tnp; /*n=number, i=iterator, c=count, tnp= total number of prime numbers*/
    tnp=0;
    for(n=1; n<=100; n++)
    {
        c=0;
        if(n<=1)
        {
            c=1;
        }
        else 
        { 
            for(i=2;i<=sqrt(n); i++)
            {
                if(n%i==0)
                {
                    c=1;
                    break;
                }
            }
            if(c==0)
            {
                printf("%d ",n);
                tnp=tnp+1;
            }

        }
    }
    printf("\nTotal Prime Number from 1 to 100 is %d", tnp);
}