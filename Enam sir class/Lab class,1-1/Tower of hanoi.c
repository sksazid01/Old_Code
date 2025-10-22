#include <stdio.h>

void TOH(int n, char L, char C, char R)
{
    if(n==0) return;
    TOH(n-1,L,R,C);
    printf("Move Disk#%d from %c to %c\n",n,L,R);
    TOH(n-1,C,L,R);
    return;
}


int main()
{
    int n;

    while(~scanf("%d", &n)) TOH(n,'L','C','R');
    return 0;
}
