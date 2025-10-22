#include <stdio.h>

int gcd(int a, int b)
{
    if (a > b)
        a ^= b ^= a ^= b;
    int r;

    // while(1)
    // {
    //    r=b%a;

    //    if(r==0)
    //    break;

    //    b=a;
    //    a=r;

    // }
    // return a;


// recursion


    r = b % a;
    b = a;
    a = r;
    if (a == 0)
        return b;
    else 
    return gcd(a, b);
}

int main()
{
    int a, b;
    scanf(" %d %d", &a, &b);

    printf("%d", gcd(a, b));

    return 0;
}
