// #include<bits/stdc++.h>
// using namespace std;
// int tree[100005],a[100005],ele;
 
//! BIT Code

// void update(int i,int n,int cng){
//     while(i<=n){
//         tree[i]+=cng;
//         i+=(i & (-i));
//     }
// }

//    void BIT_build( int n){
//        for(int i=1;i<=n;i++)
//            update(i,n,a[i]);
//    }

// int find_sum(int j){
//    int sm=0;
//     while(j>0){
//         sm+=tree[j];
//         j=j-(j & (-j));
//     }
//     return sm;
// }


// void solve(){
//     int qu,i,ind,j,k;
//     cin>>ele>>qu;
//     tree[0]=0;
//      for(i=0; i<ele ;i++){
//             cin>>a[i+1];
//             tree[i+1]=0;
//        }
    
//         BIT_build(ele);

//         while(qu--)
//         {
//                 cin>>ind;
//                 if(ind==1){
//                     cin>>j;
//                     cout<<a[j+1]<<endl;
//                     update(j+1,ele,-a[j+1]);
//                     a[j+1]=0;
//                 }
//                 else if(ind==2){
//                     cin>>j>>k;
//                     a[j+1]+=k;
//                     update(j+1,ele,k);
//                 }
//                 else{
//                     cin>>k>>j;
//                     cout<<(find_sum(j+1)-find_sum(k))<<endl;
//                 }
//           }
// }



// int main()
// {
//     int t,cn=0;
//     cin>>t;
//     while(t--){
//         cout<<"Case "<<++cn<<":\n";
//         solve();
//     }
//     return 0;
// }


//! Segment tree

#include<bits/stdc++.h>
using namespace std;
int tree[3*100005],a[100005],ele;

void update(int node,int l,int r,int i,int cng){
     
    if(r<i or l>i)
         return ;
    if(i<=l and i>=r)
        {
            if(l==i)
               tree[node]=a[l]+cng,a[i]=a[i]+cng;

            return; //! range er moddhe aslei return hoye jabe
        }
       
       int left=2*node;
       int right=2*node+1;
       int mid=(l+r)/2;
       
       update(left,l,mid,i,cng);
       update(right,mid+1,r,i,cng);

       tree[node]=tree[left]+tree[right];
}

   void BIT_build( int node,int l,int r){
        if(l==r)
        {
            tree[node]=a[l];
            return;
        }
       int left=2*node;
       int right=2*node+1;
       int mid=(l+r)/2;
       
       BIT_build(left,l,mid);
       BIT_build(right,mid+1,r);
       
       tree[node]=tree[left]+tree[right];
   }

int query(int node,int l,int r,int i,int j){
 
    if(r<i or l>j)
         return 0;
    if(i<=l and j>=r)
        return tree[node];
    int ll=2*node;
    int rr=2*node+1;
    int mid=(l+r)/2;
    
    return (query(ll,l,mid,i,j)+query(rr,mid+1,r,i,j));
}


void solve(){
    int qu,i,ind,j,k,ct=0;
    cin>>ele>>qu;
     
     for(i=0; i<ele ;i++){
            cin>>a[i+1];
             tree[++ct]=0;
             tree[++ct]=0;
             tree[++ct]=0;
       }
    
        BIT_build(1,1,ele);

        while(qu--)
         {
                cin>>ind;
                if(ind==1){
                    cin>>j;
                    cout<<a[j+1]<<endl;
                    update(1,1,ele,j+1,-a[j+1]);
                }
                //  (1,1,ele,ind,cng)
                else if(ind==2){
                    cin>>j>>k;
                    update(1,1,ele,j+1,k);
                }
                else{
                    cin>>i>>j;
                    cout<<(query(1,1,ele,i+1,j+1))<<endl;
                }
          }
}



int main()
{
    int t,cn=0;
    cin>>t;
    while(t--){
        cout<<"Case "<<++cn<<":\n";
        solve();
    }
    return 0;
}