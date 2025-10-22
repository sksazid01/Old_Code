// #include <bits/stdc++.h>
// using namespace std;
// #include <math.h>
// #define SZ 90000000

// int cnt, primes[SZ], siv[SZ];

// void seive()
// {
//     int limit = sqrt(SZ+1);
//     for (int i = 3; i<=limit; i+=2)
//         if(!siv[i])
//             for (int j = i*i; j<SZ; j+=i+i)
//                 siv[j]=1;

//     primes[cnt++] = 2;
//     for (int i = 3; i<SZ; i+=2)
//         if(!siv[i]) primes[cnt++] = i;
//     return;
// }

// int main()
// {
//     seive();
//     int a, b;
//     cin >> a;
//     while (/* condition */a--)
//     {
//         /* code */
//         cin >> b;
//         cout << primes[b - 1] << "\n";
//     }
    

//     return 0;
// }

  ///K th prime find


#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long int

#define sz 90000000
bool vis[sz + 1];
vector<int> pr;
void cal()
{
    int lim = sqrt(sz + 1);
    for (int i = 3; i <= lim; i += 2)
        if (!vis[i])
            for (int j = i * i; j < sz; j += i + i)
                vis[j] = true;

    pr.push_back(2);
    for (int i = 3; i < sz; i += 2)
        if (!vis[i])
            pr.push_back(i);
}
void solve()
{
    int x;
    cin>>x;
    cout << pr[x - 1] << endl;
    return;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int32_t _ = 1;
    cal();
    cin >> _;
    while (_--)
        solve();
    return 0;
}