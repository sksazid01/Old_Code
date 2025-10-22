#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
    int n,a,b,i,ct=0;
    cin>>n>>a>>b;
     int x=97;
    char s[n+1],f;
   // f=++x;
   // cout<<f<<endl;
    for(i=0;i<n;i++)
    {
       s[i]=x++;
      //cout<<s[i];
       ct++;
       if(ct==b)
       {x=x-b;
       ct=0;}
    }
    s[n]='\0';
    ct=0;
    for(i=0;1;i++)
    {
        ct++;
        cout<<s[i];
        if((a-1)==0)
        i=0;
        if(ct==n)
        break;
    }
    cout<<endl;

}}