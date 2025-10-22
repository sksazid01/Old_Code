#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int
#define MOD 1000000007

int solution(int i, int a[], int dp[], int x)
{
    if (i == 0)
        return 0;

    if (dp[i] != -1)
        return dp[i];

    int mn = LLONG_MAX;
    for (int j = 1; j <= x; j++)
    {
        if ((i - j) >= 0)
            mn = min(mn, solution(i - j, a, dp, x) + abs(a[i] - a[i - j]));
    }
    // if (i > 1)
    //     mn = min(mn, solution(i - 2, a, dp) + abs(a[i] - a[i - 2]));
    return dp[i] = mn;
}

void solve()
{
    int i, j, x, y, z, ct = 0, sm = 0, ans = 0, n, mx = -1, mn = LLONG_MAX;
    cin >> n >> x;
    int a[n + 1] = {0}, dp[n + 1];
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        dp[i] = -1;
    }
    cout << solution(n - 1, a, dp, x);
    return;
}

int32_t main()
{
    ios_base::sync_with_stdio(false), cin.tie(0);
    int _ = 1;
    while (_--)
        solve();
    return 0;
}