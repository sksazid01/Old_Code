#include<stdio.h>
#include<math.h>

int main()
{
    double i,j,k;
    scanf("%lf",&i);
    j=i*i*i;
k=4.0/24.0*acos(0)*2*j;

printf("%.3lf",j-k);


    return 0;
}
