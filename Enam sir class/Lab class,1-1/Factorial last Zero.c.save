#include<stdio.h>
#include<string.h>
double f(int n)
{
    if(n==1)
        return 1;
    else
        return n*f(n-1);
}

int main()
{
    int n;
    printf("Enter Digit (not more than 108)\n");
    scanf("%d",&n);
       printf("Factorial of %d is ",n);
    double   c=f(n);
    printf("%.0lf\n",c);

    int ctt=0;
    char arr[1000];

    sprintf(arr,"%.0lf",c);
     int ln=strlen(arr);
     for(int i=ln-1;i;i--)
        {
        if(arr[i]=='0')
            ctt++;
            else  break;
        }

     printf("Number of Last Zero=%d\n",ctt);

}


