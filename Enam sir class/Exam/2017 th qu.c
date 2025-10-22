#include<stdio.h>
#include<string.h>
#include<math.h>

int main()
{

///e
//    int x[10][84][21][6];
//    printf("%p\n",x);         /// 8*(84*21*6 + 5*21*6 + 11*6 + 4) ata 10 base
//    printf("%p\n",&x[7][5][11][4]); /// mile gece
//
//


///g
//          int z,k;
//        z=49UL;
//        printf("z=%d\n",z);
//         k=sizeof(z);
//      printf("%d\n",k);

///h
//The NULL statement is an executable statement that does nothing.
//The NULL statement can act as a placeholder whenever an executable statement is required,
// but no SQL operation is wanted; for example, within a branch of the IF-THEN-ELSE statement.

///i
//    the circumflex used for bitwise XOR operator ,string concatenation,exponentiation , %[^\n] ..

///j
//int a, b, c = 'k';
//?scanf("%c%*c%c",&a,&b,&c);  /// c scan kortice na
//! printf("a=%c b=%c c=%c",a,b,c);
////printf("..%c..",b);
//printf("..%d..",a);

///k
//int k=0x18;
// printf("%o\n",k);
// printf("%#o\n",k);
// printf("%#x\n",k);

///L
//char a[]="abaaaaaaaaaaxa", b[]="abc";
//printf("%d\n",strcmp(a,b));
//
// char c[]="b", d[]="abc";
//printf("%d",strcmp(c,d));

///n

//    typedef struct Books  ///typedef
//    {
//        char title[50];
//        int book_id;
//    } Book;
//
//    int main()
//    {
//        Book book;
//        return 0;
//    }

///p
//int a=1,b,c,d=9;
//scanf("%2d%*3d%1d%4d",&a,&b,&c,&d);
//printf("%d  %d  %d  %d",a,b,c,d);
////12324322342 input

///q

//       if(x&1)x^=((1<<y)-1); else x&=((y>>2)-1);
//
//  ======conditonal OP=Ternari OP=======
//
//         x&1 ? x^=((1<<y)-1):x&=((y>>2)-1);

///r
//int x = 8, k = 16;
//if(x++==(k>>1) || k-->9)   //1st statement true houyar jonno 2nd ta te k-- hbe na
//    x--;
//printf("x=%2X k=%2o\n",x,k);


///s


///t
//char s[]="cse17 batch is amazing!";
//printf("::::%-07.5s::::\n",s);   /// max 5 ta print korbe string er
//                                             /// min 7 char print korbe ,,,baki golo space diye fill korbe
    ///  -  mane...space golo pecone jabe,,0 thakle zero diye fill korbe,,zero pecone jabe na





//    int k=4;
//    k=k^2;
//    printf("%d\n",k);


///2 b

//int x,sum=1,i;
//  scanf("%d",&x);
//  for(i=2;i<=x/2;i++)
//  {
//      if(x%i == 0)
//        sum+=i;
//  }
//  if(sum>x)
//    printf("Yes,It's Abondent");

///2 c
//        char a,b,c;
//        for(a='A';a<='X';a++)
//        {
//              for(b='B';b<='Y';b++)
//              {
//                        for(c='C';c<='Z';c++)
//                         {
//                                 printf("%c%c%c ",a,b,c);
//                          }
//              }
//        }

///2 d

//    int x, y, z=3;
//    for (x=26,y=z; ((z%40)%21)!=4; z%=7)
//    {
//        y = ((x++ + ++z) * 210 - y) % 49;
//        printf("(%%d= %d) x=%d,y=%d,z=%d\n",z,x,y,z,x,y,z);
//        y = ((--x + z++) * 210 - y) % 49;
//        printf("(%%d= %d) x=%d,y=%d,z=%d\n",z,x,y,z,x,y,z);
//        z = ((++x+y+z)%(x*y))%60;
//        printf("(%%d= %d) x=%d,y=%d,z=%d\n",z,x,y,z,x,y,z);
//    }



///                               ***********Part B******                 \\\

///a

//  int x = sqrt(24.5);printf("%.2f\n",(float)x);


///b

// double k = 28.6;
// int p = k;
// int x = (p>>2);
//  printf("%d\n",x);

///e
//
//enum wow{a,b=-2,c,d=1,e};
//printf("%02d  %03d  %04d %d",e, c, a,b);
//  ///ager tar sathe 1+ korbe,,,assigned golor sathe + korbe na..
//  ///  a=0..c=-2 +1; e=d+1=1+1;
///h
//    int x[10]= {4,5}, *p=x;
//    (*x)++;
//    printf("%d\n", (*x)++);

///i

//int a=0,b=9;
//printf("Enter two numbers:\n");
//scanf("%d %^d",&a,&b);
//printf("The numbers are : %d , %d \n",a,b);
///Here the operator '%^' will act as assignment suppression operator and suppress any assignments to the variable b


///k
// int i=51;printf("&%-6d&:&%+6d&\n",i,i);

///s

//#include <stdio.h>
//#define y *
//int main()
//{
//int x=5, y yy;
//x = x y x;
//}


///2 a

//#define SZ 5+6
//#define SZ2 9-SZ+SZ
//int N = (~(~((12*SZ2*2)<<2)-1))%366;
//printf("%010o\n",++N+6);


///3 a ii)
//    char  s[1000];
//    int sum=0,ct=0,i;
//    scanf("%s",s);
//    int len =strlen(s);
//    for (i=len-1;1+i;i--)
//        if(s[i]=='1')
//            sum+=pow(2,ct++);
//            else
//                ct++;
//
//    printf("%d",sum);


    return 0;
}
