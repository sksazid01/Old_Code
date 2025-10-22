#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M = 1e9 + 7;
int big_mod(int a, int n)
{
     if (n == 1)
          return a;
     if (n % 2)
     {
          int x = big_mod(a, n / 2) % M;
          x = (x * x) % M;
          return (x * a) % M;
     }
     else
     {
          int x = big_mod(a, n / 2) % M;
          return (x * x) % M;
     }
}

int32_t main()
{
     int a, n;
     cin >> a >> n;
     cout << big_mod(a, n);
}