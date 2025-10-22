#include<bits/stdc++.h>
using namespace std;

//  int distinct[1000],s;

// int main(   )
// {
//     int ln,a[1000],i,n;
//     cin>>ln;

//     for(i=0;i<ln;i++)
//     {
//             cin>>n;
//           // cout<<n;
//             if(!distinct[n])
//             {
//                 distinct[n]=1;
//                 s++;
//             }

//     }
//     printf("%d",s);
// }


/// String akare nile ki korbo>????




 int distinct[1000],ct;

int main(   )
{
    int ln,a[1000],i,n;
    char s[1000];
    cin>>s;
    ln=strlen(s);
    for(i=0;i<ln;i++)
    {
           n=s[i]-48;
            if(!distinct[n])
            {
                distinct[n]=1;
                ct++;
            }

    }
    printf("%d",ct);
}