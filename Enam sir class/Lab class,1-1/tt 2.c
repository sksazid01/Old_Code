#include<stdio.h>
#include<string.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--){
    char s[10],p[10],y[]="YES";
    scanf("%s",s);
    toupr(s);
    int f=srtcmp(s,y);
    printf(f==0?"YES\n":"NO\n");
}
return 0;
}
