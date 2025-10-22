#include<stdio.h>
#include<string.h>
int main()
{
    char  s[110],s2[110],s3[110];
   scanf(" %[^\n]",s);
   scanf(" %[^\n]",s2);
   scanf(" %[^\n]",s3);

    int le=strlen(s);
    int le2=strlen(s2);
    int le3=strlen(s3);
    int ct=0,ct2=0,ct3=0;
    //printf("%d%s",le,s);

for(int i=0;i<le;i++)
{
if(s[i]=='u' || s[i]=='o' || s[i]=='i' || s[i]=='e' || s[i]=='a' )
ct++;
}

for(int i=0;i<le2;i++)
{
if(s2[i]=='u' || s2[i]=='o' || s2[i]=='i' || s2[i]=='e' || s2[i]=='a' )
ct2++;
}

for(int i=0;i<le3;i++)
{
if(s3[i]=='u' || s3[i]=='o' || s3[i]=='i' || s3[i]=='e' || s3[i]=='a' )
ct3++;
}

if(ct==5 && ct2==7 && ct3==5)
   printf("YES");

   else
    printf("NO");

    return 0;
}
