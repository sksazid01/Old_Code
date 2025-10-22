ll row, col, cnt=0;
string s[20];
bool is_valid(ll r, ll c)
{
    if(r<0 or c<0 or r>=row or c>=col or s[r][c]!='.' )return false;// s[r][c]='.' means desired element in matrix.
    return true;
}
vector<pair<ll, ll>> mv={{1,0}, {-1,0}, {0, -1}, {0, 1}};
void dfs(ll i, ll j)
{
    s[i][j]='X';// working link vis[] array 
    cnt++;
   for(ll k=0; k<4; k++)
   {
      if(is_valid(i+mv[k].first, j+mv[k].second))
      {
        dfs(i+mv[k].first, j+mv[k].second);
      }
   }
}


mehedi's code;;;;


// #include<bits/stdc++.h>
// using namespace std;
// #define ll long long
// ll row, col, cnt=0;
// string s[101];
// bool is_valid(ll r, ll c)
// {
//     if(r<0 or c<0 or r>=row or c>=col or s[r][c]!='0' )return false;// s[r][c]='.' means desired element in matrix.
//     return true;
// }
// vector<pair<ll, ll>> mv={{1,0}, {-1,0}, {0, -1}, {0, 1}, {1,1}, {1,-1}, {-1, 1}, {-1, -1}};
// void dfs(ll i, ll j)
// {
//     s[i][j]='X';// working link vis[] array 
//     cnt++;
//    for(ll k=0; k<8; k++)
//    {
//       if(is_valid(i+mv[k].first, j+mv[k].second))
//       {
//         dfs(i+mv[k].first, j+mv[k].second);
//       }
//    }
// }
// int main()
// {
//     ll area, ans=0;
//     cin>>row>>area;
//     col=row;
//     for(ll i=0; i<row; i++)
//     {
//         cin>>s[i];
//     }
//     for(ll i=0; i<row; i++)
//     {
//         for(ll j=0; j<col; j++)
//         {
//             if(s[i][j]=='0')
//             {
//                 dfs(i,j);
//                 ans+=ceil((cnt*1.)/area);
//                 cnt=0;
//             }
//         }
//     }
//     cout<<ans<<endl;
// }



// /*
 
// 4 2
// 1000
// 1111
// 0001
// 1111


// output: 4
// */