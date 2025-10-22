#include<stdio.h>
int main()
{
    int t;
   scanf("%lld",&t);
   while(t--){

       long long ln,ct=0,i,a[110],sm=0;
         scanf("%lld",&ln);
        for(i=0;i<ln;i++){
    scanf("%lld",&a[i]);
    sm+=a[i];}

       for ( i = 0; i < ln; i++)
        for (int j = i+1; j < ln; j++)
           if(a[i] > a[j])
               a[i]^=a[j]^=a[i]^=a[j];

                    sm=sm/ln;

        for(i=1;i<=ln;i++)
            if(sm==a[i])
                break;

            printf("%lld\n",sm);

//    printf("%lld\n",a[i]);



   }



return 0;
}
