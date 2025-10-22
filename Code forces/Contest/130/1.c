#include<stdio.h>

int main()
{
    int i,j,n;
    int x,t,y,sum,e;
scanf("%d",&n);
while(n--)
{

    scanf("%d%d",&t,&x);
    while(t--)
    {
        scanf("%d",&y);
        sum+=y;
    }

    e=sum-x;
    if(e<1)
        printf("0\n");
    else
        printf("%d\n",e);
    sum=0;
}




    return 0;
}
