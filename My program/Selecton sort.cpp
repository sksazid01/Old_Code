#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a[300], n, i, mn = 1 << 23, index;
    cin >> n;

    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int j = 0; j < n; j++)
    {
        //index = j;
        mn = 1 << 23;
        for (i = j; i < n; i++)
        {
            if (a[i] < mn)
            {
                mn = a[i];
                index = i;
            }
        }
        swap(a[index],a[j]);
    }
    for (i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
