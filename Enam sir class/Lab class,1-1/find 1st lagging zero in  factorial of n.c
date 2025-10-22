#include<stdio.h>
#include<string.h>
double factorial(int n)
{
    if(n==1)
        return 1;
    else
        return n*factorial(n-1);
}

int main()
{
    int n,i;
    scanf("%d",&n);
    printf("Factorial of %d is ",n);
    double   c=factorial(n);
    printf("%.0lf\n",c);
    char arr[1000];
    sprintf(arr,"%.0lf",c);
     int ln=strlen(arr);
     if(arr[ln-1]!='0')
     printf("There is no Lagging Zero.");
     else{
     for(i=ln-1;i>-1;i--)
        if(arr[i] != '0')
            break;

     printf("First zero in %dth possition.\n",i+2);
     }
}


