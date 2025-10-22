#include<stdio.h>
#include<string.h>
int main()
{
    int i,a1=0,a2=0,a3=0,cv=0;
char st[600];
    scanf("%s",st);
    int n=strlen(st);
    for(i=0;i<n;i+=2)
    {
        if(st[i]=='1')
            a1++;
        else if(st[i]=='2')
            a2++;
        else if(st[i]=='3')
            a3++;
    }
int x=a1+a2+a3;
for(i=0;i<a1;i++)
    {printf("1");

    if(i!=(x-1))
    printf("+");
    cv++;
    }
int cx=cv;
for(i=cx;i<a2+cx;i++)
{printf("2");
if(i!=(x-1))
    printf("+");
    cv++;
    }
cx=cv;
for(i=cx;i<(a3+cx);i++)
{
    printf("3");
if(i==(x-1))
    break;

    else
        printf("+");
}

    return 0;
}
