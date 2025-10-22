#include<stdio.h>
int main()
{
      int n1,n2,r=1,x;
      scanf("%d%d",&n1,&n2);
      int a=n1,b=n2;
      if(n1<n2)
        n1^=n2^=n1^=n2;
        while(1)
      {
         r= n1%n2;
         n1=n2;
         if(!r)
            break;
         n2=r;
      }
      printf("GCD=%d\n",n2);
      printf("LCM=%d",(a*b)/n2);
}
