#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int
#define MOD 1000000007
void solve()
{
    int i, j, x, y, z, ct = 0, sm = 0, ans = 0, n, mx = -1, mn = LLONG_MAX;
    string s;
    cin >> s;
    s.push_back('4');
    map<char, int> mp;
    for (i = 0; i < s.size(); i++)
    {
        mp[s[i]]++;
        if (mp.size() > 1)
        {
            mx = max(mx, mp[s[i-1]]);
             mp.clear();
            mp[s[i]]++;
        }
    }

    cout << mx << endl;
    return;
}

int32_t main()
{
    ios_base::sync_with_stdio(false), cin.tie(0);
    int _ = 1;
    // cin >> _;
    while (_--)
        solve();
    return 0;
}