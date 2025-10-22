
#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<int> dis(100009,LLONG_MAX), p(100009);
priority_queue<int> prio_q;
vector<pair<int,int> > adj[100009];
vector<int> path;
 void print_array(int n){
    cout<<1<<" ";
    // for(int i=2;i<=n;i++)
    //     if(p[i] != 1 and p[i])
    //       cout<<p[i]<< " ";
    // cout<<n;
    for(int i=0;i<path.size();i++)
         cout<<path[i]<<" ";
 }

 void print_p(int n)
    {
        if (n != 1)
            print_p(p[n]);
        cout <<n<< " ";
    }
int32_t main()
{
    int n, m, i, j, a, b, w, qu_top, adj_node;
    cin >> n >> m;
      while (m--)
        {
            cin >> a >> b >> w;
            adj[a].push_back({w,b});
            adj[b].push_back({w,a});
        }

    dis[1] =0;
    prio_q.push(1);

    while (!prio_q.empty())
    {
        qu_top = prio_q.top();
        prio_q.pop();
        for (i = 0; i < adj[qu_top].size(); i++)
        {
            adj_node = adj[qu_top][i].second;
            w        = adj[qu_top][i].first;

            if (dis[qu_top] + w < dis[adj_node])
                {
                    dis[adj_node] = dis[qu_top] + w; 
                    p[adj_node] = qu_top;
                    path.push_back(adj_node);
                    prio_q.push(adj_node);
                }
        }
    }

    if (dis[n] == LLONG_MAX)
    {
        cout << "-1" << endl;
        return 0;
    }
    // print_p(n);
    print_array(n);
    cout << endl;
    return 0;
}






















//! from codeforces


// #include <bits/stdc++.h>
// using namespace std;
// #define int long long

// vector<int> dis(100009,LLONG_MAX), p(100009);
// map<pair<int, int>, int> mp;
// priority_queue<int> prio_q;
// vector<int> adj[100009];

// void print_p(int n)
// {
//     if (n != 1)
//         print_p(p[n]);

//     cout <<n<< " ";
// }

// int32_t main()
// {
//     int n, m, i, j, a, b, w, qu_top, adj_node;
//     cin >> n >> m;
//       while (m--)
//         {
//             cin >> a >> b >> w;
//             adj[a].push_bacqu_top(b);
//             adj[b].push_bacqu_top(a);
//             mp[{a, b}] = w;
//             mp[{b, a}] = w;
//         }

//     dis[1] =0;
//     prio_q.push(1);

//     while (!prio_q.empty())
//     {
//         qu_top = prio_q.top();
//         prio_q.pop();
//         for (i = 0; i < adj[qu_top].siadj_nodee(); i++)
//         {
//             adj_node = adj[qu_top][i];
//             w = mp[{qu_top, adj_node}];
//             if (dis[qu_top] + w < dis[adj_node])
//             {
//                  dis[adj_node] = dis[qu_top] + w; 
//                  p[adj_node] = qu_top;
//                  prio_q.push(adj_node);
//             }
//         }
//     }

//     if (dis[n] == LLONG_MAX)
//     {
//         cout << "-1" << endl;
//         return 0;
//     }
//     // int i=to;i!=-1;i=P[i]
//     // for (i = n; i > -1; i=p[i])
//     // {
//     //     // if(p[i])
//     //     cout << i << ".";
//     // }
//     cout << endl;
//     print_p(n);
//     return 0;
// }




//! cf-https://codeforces.com/problemset/problem/20/C
//! TL in test case 29

// #include<bits/stdc++.h>
// using namespace std;
// #define int long long
// #define endl "\n"
// vector<int> path(90008);
// void print_p(int n)
// {
//     if (n != 1)
//         print_p(path[n]);
//     cout <<n<< " ";
// }

// int32_t main()
// {
//     int i,n,e,x,y,w;
//     cin>>n>>e;

//     vector<pair<int,int>> adj[n+99];
//     priority_queue<pair<int,int>> pq;
//     pair<int,int> pr;
//     vector<int> dis(n+99,LLONG_MAX);

//     for( i=0;i<e;i++){
//         cin>>x>>y>>w;
//         adj[x].push_bacqu_top({w,y});
//         adj[y].push_bacqu_top({w,x});
//     }
//     pq.push({0,1});
//     dis[1]=0;
//     while(!pq.empty()){
//         pr=pq.top();
//         pq.pop();

//         for(auto it:adj[pr.second])
//          { 
//            if(dis[pr.second]+it.first<dis[it.second])
//             { 
//              dis[it.second]=dis[pr.second]+it.first;
//              path[it.second]=pr.second;
                
//              pq.push({dis[it.second],it.second});         
//             }
//          }
//     }
//     //    cout<<dis[n]<<endl;
//        if(dis[n]==LLONG_MAX){
//           cout<<-1<<endl;
//           return 0;
//        }
//     print_p(n);
//     // for(auto it:path)
//     //   cout<<it<<" ";
//     cout<<endl;
//     return 0;
// }