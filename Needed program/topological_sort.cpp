#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,e,x,y,ct=0;
    cin>>n>>e;

    vector<int> adj[n];
    vector<int> ind(n+5,0);
    queue<int> q;

     for(i=0; i<e ;i++){
          cin>>x>>y;
          adj[x].push_back(y);
          ind[y]++;
       }
        for(i=0; i<n ;i++)
          if(ind[i]==0)
            q.push(i);
          
          while(!q.empty())
          {
            ct++;
            x=q.front();
            q.pop();
            cout<<x<<" ";

            for(auto child:adj[x])
               { 
                ind[child]--;
               
                if(ind[child]==0)
                  q.push(child);
                }
           
          }
    return 0;
}