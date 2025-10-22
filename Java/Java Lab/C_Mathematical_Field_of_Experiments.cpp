#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int
#define MOD 1000000007
int32_t main()
 {
        ios_base::sync_with_stdio(false),cin.tie(0);
        int n;
        cin>>n;
        int a[n]={0};
        for(int i=0;i<n;i++){
          int x=(i*i)%n;
          a[x]=i;
        }
        for(int i=0;i<n;i++){
          if(i==0 or a[i]) cout<<a[i]<<" ";
          else cout<<-1<<" ";
        }
        return 0;
 }