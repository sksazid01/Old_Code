#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int
#define MOD 1000000007
void solve()
{
    int i, j, x, y, z, ct = 0, sm = 0, ans = 0, n, mx = -1, mn = LLONG_MAX;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> x >> y;
        if ((x - y) > 0)
            ct++;
    }
    cout << ct << endl;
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