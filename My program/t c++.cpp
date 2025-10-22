#include<iostream>
using namespace std;
int main()
{
    int ct=0;
    char a,b;
    while(scanf("%d %c %d %c %d",&x,&a,&y,&b,&z) != EOF){
        if(a=='+')
            if(x+y == z)
            ct++;
        else
            if(x-y == z)
             ct++;

    }
    cout<<ct<<endl;
    return 0;
}
