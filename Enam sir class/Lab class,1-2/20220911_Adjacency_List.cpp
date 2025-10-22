#include<iostream>
#include<vector>
#define SZ 1000
using namespace std;


vector<int> adj[SZ], cost[SZ];

int main()
{
    int n, m, x, y, z;
    cin >> n >> m;
    for (int i = 0; i<m; i++)
    {
        cin >> x >> y >> z;
        adj[x].push_back(y);
        cost[x].push_back(z);
//        adj[y].push_back(x);
    }

     for ( int i = 1; i<=n; i++)
        {
            cout << i <<": ";
            for (int j = 0; j<adj[i].size(); j++)
                cout <<adj[i][j] << ",\n"[j==adj[i].size()-1];
            if(adj[i].size()==0) cout <<"\n";
        }

    return 0;
}

/**
7 10
1 2
1 7
7 5
4 7
4 2
3 2
6 3
5 6
6 2
5 4
*/
