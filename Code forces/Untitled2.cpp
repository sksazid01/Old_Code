#include<stdio.h>
int main()
{
    int i,j,n,s[100];
    scanf("%d",&n);
    for(i=1;i<=n/2;i++)
    {
        if(i%2!=0)
            s[i-1]=i;
    }
    for(j=n/2;n/2<=j;j++)
    {
        if(j%2==0)
            s[j-1]=j;
        if(n==j)
           break;
    }
    for(i=0;i<n;i++)
    printf("%d",s[i]);


    return 0;
}
