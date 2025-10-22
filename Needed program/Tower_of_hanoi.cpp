#include<bits/stdc++.h>
using namespace std;

//! Excessive recursion

void toh(int n,char s,char a,char d){
    if(n==1){
        cout<<s<<" -> "<<d<<endl;
        return;
    }
    toh(n-1,s,d,a);
    cout<<s<<" -> "<<d<<endl;
    toh(n-1,a,s,d);
    return;
}

int main()
{
    toh(5,'A','B','C');
    return 0;
}