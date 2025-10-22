#include <stdio.h>
#include <string.h>
#define SZ 100

long long fib[SZ];

long long fibo(int n)
{
    if (n < 2)
        return n;

    if (~fib[n])
        return fib[n];

    fib[n] = fibo(n - 1) + fibo(n - 2);

    return fib[n];
}

void init()
{
    for (int i = 0; i < SZ; i++)
        fib[i] = -1;
}

int main()
{
    memset(fib, -1, sizeof(fib));

    // printf("%lld\n",fib[0]);

    //    init();
    int x;

    while (~scanf("%d", &x))
        printf("fibonacci(%d) = %lld\n", x, fibo(x));
    return 0;
}

//#include <stdio.h>
// int fib(int m)
//{
//    if(m<2)
//        return m;
//    else
//        return fib(m-1)+fib(m-2);
//}
// int main()
//{
//    int n;
//    scanf("%d",&n);
//    printf("%d",fib(n));
//}

/// Locus
//#include <stdio.h>
// int lucas(int m)
//{
//    if(m==0)
//        return 2;
//    if(m==1)
//    {
//        return 1;
//    }
//    else
//        return lucas(m-1)+lucas(m-2);
//}
// int main()
//{
//    int n;
//    scanf("%d",&n);
//    printf("%d",lucas(n));
//}
