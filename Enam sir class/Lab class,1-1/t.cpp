/*بسم الله الرحمن الرحيم*/
#include<bits/stdc++.h>
using namespace std;
int main ()
{
   unsigned long long n,t,k,i,p,a,b;
        cin>>k>>t;
      unsigned long long int x[k+1];
      unsigned long long int y[k+2];
   unsigned  long long   int z[k+2];
        y[0]=0;
        z[0]=0;
        for(i=0;i<k;i++){
         cin>>x[i];
        }
        for(i=1;i<k;i++){
            if(x[i-1]>x[i]){
                y[i]=y[i-1]+(x[i-1]-x[i]);
                z[i]=z[i-1]+0;
            }
            else  if(x[i-1]<x[i]){
                z[i]=z[i-1]+(x[i]-x[i-1]);
                y[i]=y[i-1]+0;
            }
        }
    while(t--){
        cin>>a>>b;
        if(a<b){
        cout<<(y[b-1]-y[a-1])<<endl;
        }
        else{
                cout<<(z[a-1]-z[b-1])<<endl;
          }
        }

    }

