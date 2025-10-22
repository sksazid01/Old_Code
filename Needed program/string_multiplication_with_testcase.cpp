#include <bits/stdc++.h>
using namespace std;

string sum(string a, string b)
{
    int i, j;
    if (a.size() < b.size())
        swap(a, b);
    int car = 0;
    string ans;

    for (i = b.size() - 1, j = a.size() - 1; i >= 0; i--, j--)
    {
        ans.push_back((a[j] - '0' + b[i] - '0' + car) % 10 + '0');
        car = (a[j] - '0' + b[i] - '0' + car) / 10;
    }

    for (i = j; i >= 0; i--)
    {
        ans.push_back((a[i] - '0' + car) % 10 + '0');
        car = (a[i] - '0' + car) / 10;
    }
    if (car)
        ans.push_back(car + '0');

    reverse(ans.begin(), ans.end());
    return ans;
}

int32_t main()
{
    string s1, s2;
    while (cin >> s1 >> s2)
    {
        if(s1=="0" or s2=="0"){
            cout<<0<<endl;
            continue;
        }
        int i, j, ele;
        string ans, temp = "0";
        for (i = s2.size() - 1; i != -1; i--)
        {
            int a = s2[i] - '0';
            int car = 0;
            for (j = s1.size() - 1; j != -1; j--)
            {
                int b = s1[j] - '0';
                int c = (a * b + car) % 10;
                car = (a * b + car) / 10;
                ans.push_back(c + '0');
            }
            if (car)
                ans.push_back(car + '0');
            reverse(ans.begin(), ans.end());

            for (j = i; j < s2.size() - 1; j++)
                ans.push_back('0');

            temp = sum(temp, ans);
            ans.clear();
        }
        cout << temp << endl;
    }
    return 0;
}