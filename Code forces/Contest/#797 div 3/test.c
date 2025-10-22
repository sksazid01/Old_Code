#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
    double i,j;
long int k,l,r,ct=0;
long int a[1000000000],b[1000000000];
    while(n--)
    {

        scanf("%ld",&j);
        for(i=0;i<j;i++)
            {
            scanf("%ld",a[i]);

            }

        for(i=0;i<j;i++)
            {
            scanf("%ld",b[i]);
            }

        for(i=0;i<100000000;i++)
        {
            a[i]=a[i]-1;
            if(a[i]==b[i])
                ct++;
                if(a[i]==0)
                    ct
                }

    }



//printf("%d",k);

    return 0;
}
