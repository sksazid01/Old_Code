#include<stdio.h>
#include<string.h>

int main()
{
    int i,j,ct=0;
    char a[200],b[200],c[200];
    scanf("%s %s %s",a,b,c);
    int lb=strlen(b);
    int la=strlen(a);
    int lc=strlen(c);

    //   printf("%d",lc);

        if((la+lb)!=lc)
                    printf("NO");
        else
        {
    for(i=0;i<la;i++)
    {
        for(j=0;j<lc;j++)   ///hoice
        {
        if(a[i]==c[j])
            {ct++;
            c[j]=0;
            break;
            }
        }
     }
 //    printf("%d",ct);

     for(i=0;i<lb;i++)
    {
        for(j=0;j<lc;j++)
        {
        if(b[i]==c[j])
        {
            ct++;
            c[j]=0;
            break;

        }
        }
     }
//printf("%d",ct);

     if(lc==ct)
                    printf("YES");
            else
                printf("NO");
        }

    return 0;
}
