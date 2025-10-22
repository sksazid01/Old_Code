//#include<stdio.h>
//#include<string.h>
//int main()
//{
//    int t,x=9;
//    scanf("%d",&t);
//   // printf("Char=%d\n",t);
//    switch(t)
//    {
//    // x=11;
//
//    case 0:
////        printf("Yes\n");
//
//    case 1:
//        printf("Yes 0 or 1\n");
//        break;
//    default :
//        printf("Not 0 or 1");
//
//
//
//
////    default  :
////        x=11;
////        printf("Error\n");
////    case 's':
////        printf("Char\n");
////    case 2:
////        printf("Yes 2\n");
////        printf("Yes ,x=%d\n",x);
////        break;
//
//
//    }
//    return 0;
//}


#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

//    if(n%2==0&&n>6)
//
//        printf("YES");
//
//    else if  (n%3==0||n<=6)
//
//        printf("YES YES");
//
//    else
//
//        printf("N0");
//
    switch(n%2==0&&n>6)
    {
    case 1:
        printf("Yes");
        break;

    case 0:
         switch (n%3==0||n<=6)
        {
            case 1:printf("YES YES");
            break;
            case 0:printf("N0");
        }

    }

}

