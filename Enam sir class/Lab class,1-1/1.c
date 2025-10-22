#include <stdio.h>
#define SZ 10

int main()
{
    int arr[SZ];
    char str[SZ];      // arr er address=arr[0] er address
    printf("arr = %#p, arr = %d\n", arr, arr);   // # for displayed number base
                                // %p - pointer=memory address
    for (int i = 0; i<SZ ; i++)
        printf("&arr[%d] = %#p, &str[%d] = %#p\n",i, arr+i, i, &str[i]);
//    printf("&arr[5] = %p\n", &arr[5]);d
    return 0;
}
