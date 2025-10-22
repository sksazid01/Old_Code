#include <stdio.h>

int square(int sokal_theke_brishti_pore);

int main()
{
    int x;

    while(~scanf("%d", &x))    ///END OF FILE na paoya porjonto input nibe
    {
        printf("2*%d^2 = %d\n", x+2, square(x+square(2))+square(x+2));
    }

    return 0;
}

int square(int k)
{
    return k*k;
}
