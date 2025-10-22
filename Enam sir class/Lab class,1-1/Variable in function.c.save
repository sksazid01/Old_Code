#include <stdio.h>

void print_fibo(int n)
{
    printf("&n = %p\n", &n);
    if(n<2)

    {
        printf("F(%d) = %d\n",n,n);
        return;
    }
    int a = 0, b = 1, c;
    for (int i = 1; i<n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    printf("F(%d) = %d\n",n,c);
}

int main()
{
    int x;
    while(~scanf("%d", &x))
    {
        printf("&x = %p\n", &x);
        print_fibo(x);
    }
    return 0;
}
