#include <bits/stdc++.h>
using namespace std;
#define ll long long
int a[1000000];
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        cout << 2 << endl;
        for (int j = 1; j <= x; j++)
        {
            if (j > 1)
                if (a[j])
                {
                    continue;
                }

            {   int ff=j;
            while (ff <= x)
                a[ff] = 1;
                cout << ff << " ";
                ff = ff * 2;
            }

        }
        cout << endl;
        a[1000000]={0};
    }

    return 0;
}
