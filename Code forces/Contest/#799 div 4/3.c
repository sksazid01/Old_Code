#include<stdio.h>

int main()
{

    char c[100][100];
    int ct=0;
int t,y,x,j,i,f=4,k=4;
scanf("%d",&t);
while(t--)
{

    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
        {
            scanf("%c ",&c[i][j]);
        }
    }

    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
        {
            if(c[i][j]=='#')
            ct++;
         }
            if(ct==2)
                k=1;

                if(ct==1)
                        f=1;
                    if(ct==2 && f==1 &&k==1)
                    {

                    printf("%d %d",i+1,j+1);
                    break;
                    }

                    ct=0;

        }

    }






    return 0;
}
