#include<stdio.h>
#include<string.h>
int main()
{
    int t,x=9;
    scanf("%d",&t);
    printf("One's complement=%d\n",~t);

    printf("Double ons's complement=%d\n",~(~t)); /// same jinish fire ase

    /// 1 jog kore samne akta negative sign

    return 0;
}
