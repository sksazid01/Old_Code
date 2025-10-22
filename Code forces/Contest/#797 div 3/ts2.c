#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
   int i,j,cz=0;
 int k,l,r,ct=0,cx=0;
int a[10000],b[10000],c[10000];


c[0]=0;
    while(n--)
    {

    scanf("%d",&j);
        for(i=0;i<j;i++)
            {
            scanf("%d",&a[i]);
            }

        for(i=0;i<j;i++)
            {
            scanf("%d",&b[i]);
            if(b[i]==0)
            ct++;
            }
      if(j==1 && a[0]>b[0])
                      printf("YES\n");

        else if(j==1 && a[0]<=b[0])
                      printf("NO\n");

else if((j-ct)==1)
      printf("YES\n");



    else{

            for(i=0;i<j;i++)
            {

                if(a[i]==b[i])
                    cz++;
                if(cz==(j-1)
                {
                          printf("NO\n");
                          break;
                }
                if(b[i]==0)
                {
                    i++;
                    continue;
                }
                    else{

                c[i+1]=a[i]-b[i];
                if(c[i]==c[i+1])
                    cx++;
            }
            }
    if(cx==(j-ct-1))
        printf("YES\n");
    else
        printf("NO\n");




    }
    cx=0;ct=0;cz=0;
    }

    return 0;
    }
