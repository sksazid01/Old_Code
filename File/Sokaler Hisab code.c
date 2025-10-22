#include<stdio.h>
#include<conio.h>

  int i=0,n,f,x=0,old[100],nw[100],first,j;

int main()
{
    FILE *sk;


///
//    sk=fopen("number1.txt","w+");
//
// printf("How Many People Eat Meal in Morning?\n");
//    scanf("%d",&first);
//    printf("\n\n\n");
//
//    for(i=0; i<first; i++)
//       {
//           scanf("%d",&x);
//           putw(x,sk);
//       }
//    fclose(sk);
///
/*

1
2
3
4
5
6

*/
  char sss[50][30]={"Al-Amin CSE","Shanto CHE","Farzine SWE","Sazid CSE","Muztahid CSE","Apurbo CSE","Badhon CSE","Fuad CSE","Rifat SWE","Raihan PHY","Shorif CSE","Siam PSY","Tanvir PAD","Jahid SCW"};

    sk=fopen("number1.txt","r+");

    printf("Previous Day's Cost:\n");
    while((n=getw(sk)) != EOF)
    {
        old[j++]=n;
        printf("%s :   %d\n",sss[j-1],old[j-1]);
    }
    fclose(sk);

    printf("How Many People Eat Meal in Morning?\n");
    scanf("%d",&n);
    printf("\n\nInput Amount(TK)\n\n");

    for(i=0; i<n; i++)
    {
        printf("%s : ",sss[i]);
        scanf("%d",&nw[i]);
        nw[i]=nw[i]+old[i];
//        printf("----%d----\n",nw[i]);
//        printf(" old=----%d----\n",old[i]);
    }




    sk=fopen("number1.txt","w+");

    for(i=0; i<n; i++)
        putw(nw[i],sk);

    fclose(sk);


    sk=fopen("number1.txt","r+");
int cxx=1;
printf("\n-----------------------------------------\n\n");
    while((n=getw(sk)) != EOF)
    {

        printf("%d) %s : %d\n",cxx++,sss[cxx-1],n);

    }
    fclose(sk);
    printf("\n--------\n--------\n\nCopy This & Paste On Goolge Sheet\n\n");
       sk=fopen("number1.txt","r+");
        while((f=getw(sk)) != EOF)
          printf("%d\n",f);

    printf("\n                   Thank You Sorif (Manager)");
    printf("\n\n                ----------By Sk Sazid----------\n");


    return 0;
}



