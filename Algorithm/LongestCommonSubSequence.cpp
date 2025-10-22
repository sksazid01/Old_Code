#include <bits/stdc++.h>
using namespace std;

int lcs(string &s,string &ss,int i,int j){
    if(s[i]=='#' or ss[j]=='#') return 0;
    else if(s[i]==ss[j]) return 1+lcs(s,ss,i+1,j+1);
    else return max(lcs(s,ss,i+1,j),lcs(s,ss,i,j+1));
}

int32_t main()
 {
        ios_base::sync_with_stdio(false),cin.tie(0);
        string s,ss;
        cin>>s>>ss;
        s.push_back('#');
        ss.push_back('#');

        cout<<lcs(s,ss,0,0);
        return 0;
 }