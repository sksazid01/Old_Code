#include<stdio.h>

int main()
{

    char c;
    int ct=0;
int t,y,x,f;
scanf("%d",&t);
while(t--)
{

    for(int i=0;i<8;i++)
    {
        for(int j=0;j<8;j++)
        {
            scanf("%c ",&c);
        }
    }

    for(int i=0;i<8;i++)
    {
        for(int j=0;j<8;j++)
        {
            if(c=='#')
            ct++;
            if(ct==2)
            {
                f=0;
                break;
            }
            if(ct==1 && f==0)
                {
                    printf("%d %d",i+1,j+1);
                    f=1;
                    break;
                }

                if(f==1)
                    break;
        }

    }

}




    return 0;
}
