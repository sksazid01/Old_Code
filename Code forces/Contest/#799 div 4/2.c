#include<stdio.h>

int main()
{
    int i,j,n,t,a[99999];

scanf("%d",&t);
while(t--)
{

    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
int ct=0;
    for(i=0;i<(n-1);i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {
                ct++;
                break;
            }
        }
    }

    int x=n-ct;
    if(ct%2==0)
    printf("%d\n",x);
    else
    printf("%d\n",x-1);
}



    return 0;
}
