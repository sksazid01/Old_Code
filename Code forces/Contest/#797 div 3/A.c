#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
    double i,j;
int k,l,r;

    while(n--)
    {
        scanf("%lf",&j);
        k=ceil(j/3)+1;
        l=ceil((j-k+1)/2);
        printf("%d ",l);
        r=j-k-l;

        printf("%d ",k);
        printf("%d\n",r);


        l=0;r=0;k=0;
    }



//printf("%d",k);

    return 0;
}
