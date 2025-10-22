#include<stdio.h>
int main()
{
    int n,k,i,a[110],count=0,ct=0,ct0=0;
    scanf("%d%d",&n,&k);
/*
   int f=n;
      while(n--)
    {
        scanf("%d",&a[n-1]);
    }

   */


for(i=1;i<=n;i++)
{

    scanf("%d",&a[i]);

}


    for(int j=1;j<=n;j++)
{
    if(a[j]==0)
        ct++;

    if(a[k]<=a[j])

    count++;

}

/*
 for(int j=1;j<=k;j++)
 {
    if(a[j]==0)
        cto++;
 }
*/
if (a[k]==0)
   printf("%d",count-ct);
   else
   printf("%d",count);
    return 0;
}
