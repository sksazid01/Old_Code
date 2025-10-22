#include<stdio.h>
int main()
{
    int x,y,z[20]={3,2,9,6,4,1,7,3,8},*f,*g,*h;

    f=z+3;
    g=f+1;
    h=g-2;
    x=*(++g)-(*f)--;
    f=g-h+z;
    y= --x + --(*g);
    *(h++)=y+5;
    *g= *f + *h-*(h-1);
    printf("x=%02d, y=%02d ,*f=%02d  , *g=%02d ,*h=%02d \n",x,y,*f,*g,*h);

      printf("&z=%p\n",&z);

    printf("z+7=%p , y=%p  , f=%p  , g=%p ,h=%p \n",z+7,&y,f,g,h);
    return 0;
}
