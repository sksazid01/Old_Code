#include<bits/stdc++.h>
using namespace std;
int main()
{ 
    int a=85;
    string ss="111aXa33";
    // string ss="xyz";
    // cout<<stoi(s);
    // s=to_string(a);
    // s+=ss;
    // s.erase(0,20);
    transform(ss.begin(),ss.end(),ss.begin(),::tolower);
    // cout<<s[0];
    cout<<ss.find("aa");
    // cout<<ss<<endl;
    return 0;
}