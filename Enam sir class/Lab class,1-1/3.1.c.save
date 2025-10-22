#include<stdio.h>

int main()
{

    char c[100][100];
    int ct=0,cx=0,cz=0;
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
            if(ct==1)
    {
        int y;
                for(y=0;y<8;y++)
                    if(c[i][y]=='#')
                    break;

                for(j=0;j<8;j++)
        {

            if(c[i+1][j]=='#')
            cz++;
         }
                for(j=0;j<8;j++)
        {
            if(c[i-1][j]=='#')
            cx++;
         }
         if(cz==2 && cx==2)
         {
                printf("%d %d",i+1,y+1);
                                break;
    }
    }








                    ct=0;

        }

    }






    return 0;
}
