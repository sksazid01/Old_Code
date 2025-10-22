#include <stdio.h>
#define SZ 1000

int primes[SZ], cnt;

int main()
{
    int n = 100;
    /// your code goes here
    for (int i = 2; i<=n; i++)
    {
        int flag = 1;
        for (int j = 2; j<i; j++)  /// very important---- 1st-j=2,,2nd-i<j test,,then na mille r loap a jabe na
            if(i%j==0)
            {
                flag = 0;
                break;
            }
        if(flag) primes[cnt++]=i;
    }

    printf("Number of primes in %d = %d\n", n, cnt);
    for (int i = 0; i<cnt; i++)
        printf("%d%c",primes[i],",\n"[i==cnt-1]);
    return 0;
}

