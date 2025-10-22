#include<stdio.h>

int main()
{
    int i,j;
    int n,k[1100],y[1100],z[1100],x,temp;
    scanf("%d",&n);
while(n--)
{

    scanf("%d",&x);
    for(i=0;i<x;i++)
    {
        scanf("%d",&y[i]);
        k[i]=y[i];
    }

       for ( i = 0; i < x; i++)
  {
        for ( j = i+1; j < x; j++) {
           if(k[i] > k[j]) {
               temp = k[i];
               k[i] = k[j];
               k[j] = temp;
           }
        }
    }

for(i=0;i<x;i++)
{

if(k[i] != y[i])
    z[i]=k[i];


else{
    z[i]=k[i+1];
    z[i]=y[i-1];
}
}

for(i=0;i<x;i++)
{
printf("%d",z[i]);
}






}




    return 0;
}
