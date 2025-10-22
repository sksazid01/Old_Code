#include <stdio.h>

void squareA(int arr[], int p)
{       int n;        ///n er value akhane kmne kaj kortice>???
    for (int i = 0; i<n; i++)
    {
        printf("&arr[%d] =  %p\n", i, &arr[i]);
        arr[i]*=arr[i]; /// arr[i] =  arr[i] * arr[i]
    }

    return;
}

int square(int x)
{
    x+=3;
    printf("&x = %p\n", &x);
    printf("x = %d\n", x);
    return x*x;
}

int main()
{
    int m = 6, p;
    int vals[] = {45, 21, 2, 6, 9, 3, 1, 5, 1};
    printf("&m = %p\n", &m);
    int n = square(m);
    printf("m=%d\n",m);
    printf("n=%d\n",n);
    p = sizeof(vals)/sizeof(vals[0]);   ///how to work
    squareA(vals, p);
    for (int i = 0; i<p; i++)
        printf("vals[%d] = %d\n", i, vals[i]);

    for (int i = 0; i<p; i++)
        printf("&vals[%d] = %p\n", i, vals+i);   /// val[i] = val+i

    return 0;
}
