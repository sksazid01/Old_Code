#include<stdio.h>

int main()
{
    int x = 20, y = 3, *r=NULL, *t, **u;   ///**u------ u jekhane ace,,,take point korbe
    printf("r = %d\n",r);    /// %p diye korle 0000 ase
    r = &x;
       printf(" ####%d#### \n", &x);   ///%p diye hexa print hbe
          printf(" ####%d#### \n", r);

    int *p = r;   /// int *p -- declearation,,,, *p ---- value
    printf("p = %d, *p = %d\n", p, *p); ///p=20
    t = &y;  ///y=3
    *t = *p + y;  ///*t=23
                       /// y=23   ... t = y er address,,oi address a p*+y assign hoice


    u = &t;        /// **u=23  *u=address
    t = p;          ///t=20
    y+= **u;     /// y=43
    r = &y;       ///y=43 ,,*r=43

//   printf(" ####%d#### \n", *r);

    printf("x = %d, y = %d, *p = %d, *r = %d, *t = %d\n",x,y,*p,*r,*t);
    printf("&x = %d, &y = %d, p = %d, r = %d, t = %d\n",&x,&y,p,r,t);
    printf("u = %d, *u = %d, **u = %d, &t = %d\n", u, *u, **u, &t);
    return 0;
}
