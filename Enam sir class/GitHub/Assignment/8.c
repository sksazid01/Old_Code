#include<stdio.h>

int main()
{

    long long int f,x,y,z;
    scanf("%lld%lld%lld",&x,&y,&z);

f=x*x*x + 3*x*y*y + 27*y*z*z + 6*z*x*x + y*y*y + 27*z*z*z - 91*x*y*z;


printf("%lld",f);
    return 0;
}
