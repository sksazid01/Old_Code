#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n;
    cin>>n;
    vector<ll>v(n);
    for(ll i=0; i<n; i++)cin>>v[i];
    ll l=0, r=n-1;
    while( l<n and v[l]==0)l++;
    while(r>=0 and v[r]==0 )r--;
    if(l>r)cout<<0<<endl;
    else{
        ll ans=1;
        for(ll i=l; i<=r; i++){
            ll cnt=1;
            while(i<=r and v[i]==1)i++;
            while(i<=r and v[i]==0)i++, cnt++;
            ans*=cnt;
        }
        cout<<ans<<endl;
    }
}