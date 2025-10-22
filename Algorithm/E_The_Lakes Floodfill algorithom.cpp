#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
#define MOD 1000000007
// https://codeforces.com/problemset/problem/1829/E
int x, y;
int ct = 0;
int ar[1020][1020];

void floodfill(int a, int b, int x, int y)
{
    if (a >= x or b >= y or a < 0 or b < 0)
        return;
    if (!ar[a][b])
        return;

    ct+=ar[a][b];
    ar[a][b] = 0;
    floodfill(a, b - 1, x, y);
    floodfill(a, b + 1, x, y);
    floodfill(a - 1, b, x, y);
    floodfill(a + 1, b, x, y);
}

void solve()
{
    int i, j, z, sm = 0, ans = 0, n, mx = 0, mn = LLONG_MAX;
    cin >> x >> y;

    for (i = 0; i < x; i++)
    {
        for (j = 0; j < y; j++)
        {
            cin >> z;
            ar[i][j] = z;
        }
    }

    for (i = 0; i < x; i++)
    {
        for (j = 0; j < y; j++)
        {
            if (ar[i][j])
            {
                ct = 0;
                floodfill(i, j, x, y);
                mx = max(mx, ct);
            }
        }
    }
    cout << mx << endl;
    return;
}

int32_t main()
{
    ios_base::sync_with_stdio(false), cin.tie(0);
    int _ = 1;
    cin >> _;
    while (_--)
        solve();
    return 0;
}