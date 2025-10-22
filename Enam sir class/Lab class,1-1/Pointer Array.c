#include<stdio.h>

int main()
{
    int x = 12, y[10] = {30, 25, 6, 2, 9, 1},
        *n, *m, *pk;
    n = y + 3;
    m = y + 7;
    pk = m - 2;

    printf("x = %d, &x = %d\n", x, &x);
    for (int i = 0; i<10; i++)
        printf("y[%d] = %d, &y[%d] = %d\n", i, y[i], i, y+i);

    printf("n = %d, m = %d, pk = %d, *n = %d, *m = %d, *pk = %d\n",
           n,m,pk,*n,*m,*pk,n,m,pk);

    printf("n - m = %d\n", n-m);

    return 0;
}
