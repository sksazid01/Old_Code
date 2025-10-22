//! % digit OTP
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main()
{
    srand(time(NULL));
    int n = 10, x;
    for (int i = 0; i < n;)
    {
        x = rand();
        int digit = log10(x) + 1;
        if (digit == 5)
        {
            printf("%d ", x);
            i++;
        }
    }
    return 0;
}

//! Random no
// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// int main()
// {
//     srand(time(NULL));
//     int n = 10, mx=-(1<<30), mn=(1<<30), x; /// mx onek cotto  digit nilam,,,,jate er theke kono coto random number na generate hoy
//     for (int i = 0; i<n; i++)
//     {
//         int ct=0;
// ///       ct=5;  ///pore abar assign korle ...then ager static r kaj  korbe na;;;;
// ///       static ct=3; /// static 2 bar use kora jabe na;;;;;
//         ct++;
//         x = rand();
//         mx = x>mx?x:mx;      ///n loap a jeta max ,,seta mx a store hbe
//         mn = x<mn?x:mn;
//         printf("%d   : %d\n",ct,x);
//     }
//     printf("mn = %d\nmx = %d\n", mn, mx);
//     return 0;
// }

//
// int main()
//{
//    srand(time(NULL));
////    srand(time(2));    //wrong syntax
////    srand(time(NULL));
//    printf("%d\n",rand());
//    printf("%d\n",rand());
//    printf("%d\n\n\n",rand());
//    printf("%d\n",time(NULL));
//
//
//
// return 0;}
