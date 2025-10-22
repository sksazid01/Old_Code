#include<stdio.h>
#include<math.h>
//void xx(int i,int j)
//{
//
//    printf("%d",abs(3-i)+abs(3-j));
//}


int main()
{
    int i,j,mt[6][6],x,y;

for(i=1;i<6;i++)
{
    for(j=1;j<6;j++)
    {
        scanf("%d",&mt[i][j]);
               if(mt[i][j]==1)
         {
             x=i;
            y=j;
         }
    }
}

//for(i=1;i<6;i++)
//{
//    for(j=1;j<6;j++)
//    {
//
//       if(mt[i][j]==1)
//       xx(i,j);
//       //printf("%d",mt[i][j]);
//    }
//}


   printf("%d",abs(3-x)+abs(3-y));

    return 0;
}
