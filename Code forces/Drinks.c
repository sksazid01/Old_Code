#include<stdio.h>
int main()
{
    double s,sum=0;
    int a[200],n;

    scanf("%d",&n);
    double k=n;
    while(n--)
    {
        scanf("%d",&a[n]);
        sum=sum+a[n];
    }
    s=sum/k*1.0;
    printf("%.12lf",s);
    return 0;

}
