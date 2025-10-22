#include<stdio.h>
#include <stdlib.h>

void shuffle(int a[], int ln){
    srand(time(0));
    int t;
    for (int i = 0; i < ln; i++) {
        int j = rand() % ln;
        int t = a[i];
        a[i] = a[j];
        a[j] = t;
    }
}
int main()
{
    int i,ln,a[200],ans,t;
scanf("%d",&t);
while(t--){
    scanf("%d",&ln);
    for(i=0;i<ln;i++){
    scanf("%d",&a[i]);
    }

while(1){
    for(i=0;i<ln-2;i++){
        ans=a[i]^a[i+1];
    }
    if(ans==a[ln-1])
{printf("%d\n",ans);break;}
shuffle(a[ln-1],ln-1);
}
}
 return 0;}
