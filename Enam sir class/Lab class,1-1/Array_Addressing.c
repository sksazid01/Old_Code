#include <stdio.h>
#define SZ 10

int main()
{
    int arr[SZ];
    char str[SZ];
    printf("arr = %#p, arr = %d , arr(hexadecimal)=%X \n", arr, arr,arr);    /// arr ------ &arr[0] ( 0th index's address)
    for (int i = 0; i<SZ; i++)                                                                        /// %d ----- oi adress er decimal form
        printf("&arr[%d] = %#p, &str[%d] = %#p\n",i, arr+i, i, &str[i]);          /// # ------ print with base
   //    printf("&arr[5] = %p\n", &arr[5]);
    return 0;
}
