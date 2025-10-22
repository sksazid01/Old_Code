#include<bits/stdc++.h>
using namespace std;
vector<int> v[1000000];

int main()
{
        int vrtg,edg;
        cin>>vrtg>>edg;
        for(int i=0; i<edg ;i++){
               int a,b;
               cin>>a>>b;  //bidirectional
               v[a].push_back(b);
               v[b].push_back(a);
          }

    return 0;
}

