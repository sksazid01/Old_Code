#include<stdio.h>


int main()
{

   int x=0;
    x++;

    for(int i=0;i<4;i++)
    {
        const int x=9;

      extern int  y;
         y++;

        static int k=9;    ///work as global,,it's initialized by 0;
         k++;
       printf(" k=%d  x=%d y=%d\n",k,x,y);
    }

  int y=4;
     printf("....x=%d...y=%d..\n",x,y);

}
