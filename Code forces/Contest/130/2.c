#include<stdio.h>
long long int arr[9999999];
long long int ln,temp,t,n,x,y,sm,k;

int main()
{


 scanf("%lld%lld",&ln,&t);

    for(int k=0;k<ln;k++)
    {
        scanf("%lld",&arr[k]);
    }

    for (int i = 0; i < ln; i++) {
        for (int j = i+1; j < ln; j++) {
           if(arr[i] > arr[j]) {
               temp = arr[i];
               arr[i] = arr[j];
               arr[j] = temp;
           }
        }
    }


while(t--)
{



    scanf("%lld%lld",&x,&y);
 int b=ln-x;
    for(k=b;k<(b+y);k++)
    {
        sm+=arr[k];
    }
    printf("%lld\n",sm);
    sm=0;
}







    return 0;
}

