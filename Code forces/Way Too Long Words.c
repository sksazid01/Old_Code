#include<stdio.h>
#include<string.h>
int main()
{
char s[110];
int n,i;
scanf("%d",&n);

while(n--)
{
    scanf("%s",s);
    int a=strlen(s);
    if(a>10)
    printf("%c%d%c\n",s[0],a-2,s[a-1]);
    else
        printf("%s\n",s);
}

return 0;
}
