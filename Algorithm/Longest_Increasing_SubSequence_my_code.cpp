#include <bits/stdc++.h>
using namespace std;
int a[10000],cnt[10000],n;
int dp[10000];

void Loop(){
    int i,j,k,mx=-1;

    for(i=1;i<n;i++){
     for(j=0;j<i;j++){
        if(a[j]<a[i]){
            cnt[i]=max(cnt[i],cnt[j]+1);
            mx=max(mx,cnt[i]);
        }
      } 
    }
    cout<<mx+1<<endl;
    return;
}


int BruteForceRecurssion(int i){
    int ans=1;
    for(int j=0;j<i;j++){
        if(a[j]<a[i]){
            ans=max(ans,BruteForceRecurssion(j)+1);
        }
     }
     return ans;
}


int DP(int i){

    if(dp[i] != -1 ) return dp[i];

    int ans=1;
    for(int j=0;j<i;j++){
        if(a[j]<a[i]){
            ans=max(ans,DP(j)+1);
        }
     }
     return dp[i]=ans;
}


int main()
{
    int i,j,k;
    cin >> n;

    for (i = 0; i < n; i++)
        cin >> a[i];
//! normal loop
    // Loop();


//! BruteForce Recurssion,, exponential complexity
    int mx=1;

    // for(i=0;i<n;i++)
    //    mx=max(mx,BruteForceRecurssion(i)); 
    
    // cout<<mx<<endl;



//! DP solution, O(n^2) complexity

    // memset(dp,-1,sizeof(dp));
    memset(dp,-1,sizeof(dp[0])*n);// reduce some complexity

    mx=1;

    for(i=0;i<n;i++)
       mx=max(mx,DP(i)); 
    
    cout<<mx<<endl;

}