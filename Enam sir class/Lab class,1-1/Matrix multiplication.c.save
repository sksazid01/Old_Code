#include <stdio.h>
#define SZ 1000

int a[SZ][SZ], b[SZ][SZ], c[SZ][SZ];

int main()
{
    int p, q, m, n;
    puts("The dimension of Matrix A (n m)");
    scanf("%d %d", &n, &m);
    for (int i = 0; i<n; i++)
        for (int j = 0; j<m; j++)
            scanf(" %d", &a[i][j]);

    puts("The dimension of Matrix B (n m)");
    scanf("%d %d", &p, &q);
    for (int i = 0; i<p; i++)
        for (int j = 0; j<q; j++)
            scanf(" %d", &b[i][j]);

    if(m != p)
    {
        puts("Dimension mismatch! Multiplication impossible.");
        return 0;   /// important
    }

    for (int i = 0; i<n; i++)
    {
        for (int j = 0; j<q; j++)
        {
            c[i][j] = 0;   /// zero diye initialization
            for (int k = 0; k<m; k++)
                c[i][j]+=a[i][k]*b[k][j];
        }
    }
    puts("Result of the Multiplication:");
    for (int i = 0; i<n; i++)
        for (int j = 0; j<q; j++)
            printf("%3d%c", c[i][j]," \n"[j==q-1]);

    return 0;
}

/**
2 2
3 2
5 6

2 2
1 2
5 2


2 3
1 2 5
3 6 1

3 4
5 7 2 1
6 4 7 2
1 2 5 9
*/
