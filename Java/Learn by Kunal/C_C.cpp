#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int
#define MOD 1000000007
void solve()
{
  int i, j, x, y, z, ct = 0, sm = 0, ans = 0, n, mx = -1, mn = LLONG_MAX;
  string s;
  cin >> n >> s;
  for (i = 0; i < s.size(); i++)
    if (s[i] == '.')
      ct++;
  ans = ct;
  for (i = 0; i < n; i++)
  {
    if (s[i] == '.')
      ct--;
    else
      sm++;
    ans = min(ans, sm + ct);
  }
  cout << ans << endl;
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