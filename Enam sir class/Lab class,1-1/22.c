Sk Sazid, [21/7/2022 10:11 PM]
/*بسم الله الرحمن الرحيم*/
#include<bits/stdc++.h>
using namespace std;
int main ()
{
    long long n,t,k,i,p,a,b;
        cin>>k>>t;
        int x[k+1];
        for(i=0;i<k;i++){
         cin>>x[i];
        }
    while(t--){
        cin>>a>>b;
        long long c=0;
        if(a<=b){
          for( i=a;i<b;i++) {
            if(x[i-1]>x[i]){
                c=c+(x[i-1]-x[i]);
            }
          }
        }
        else{  for(i=b;i<a;i++){
             if(x[i-1]<x[i]){
                c=c+(x[i]-x[i-1]);
            }
          }
        }

        cout<<c<<endl;
    }

    }
