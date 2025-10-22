#include<bits/stdc++.h>
using namespace std;
int sz[10000];  //! size name rakha jabe na
int par[10000];

void make(int v){
    par[v]=v;
    sz[v]=1;
}

int find(int v){
    if(v==par[v])
       return v;
    //! path compression
    return par[v]=find(par[v]);
}
void Union(int a,int b){    //! union use kora jabe na,,,Union use korte hbe
    a=find(a);
    b=find(b);
    //! union by size
    if(a != b)
      {
        // if(sz[a]<sz[b])
        //    swap(a,b);
        par[b]=a;
        // sz[a]+=sz[b];
      }      
}
int main()
{
    int v,e;
    cin>>v>>e;
     for(int i=0; i<v ;i++){    //! self parent
            make(i);
       }
    return 0;
}