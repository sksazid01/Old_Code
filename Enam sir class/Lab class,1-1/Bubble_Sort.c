#include <stdio.h>
#define SZ 1000

void bubble_sort(int arr[], int n)
{
    int temp, flag;
    for (int j = 0; j<n-1; j++)
    {
        flag = 1; ///ata use korar karon hocce,,,age theke shorted kora thakle jate bojhte pari;;;;
        for (int i = 0; i<n-1-j; i++)
            if(arr[i]>arr[i+1])
            {
                arr[i]^=arr[i+1]^=arr[i]^=arr[i+1];  /// a^=b^=a^=b;
//                a^=b;
//                b^=a;
//                a^=b;
//                a = a + b; /// a = a+b
//                b = a - b; /// b = (a+b) - b = a
//                a = a - b; /// a = (a+b) - a = b
//                temp = arr[i];
//                arr[i] = arr[i+1];
//                arr[i+1] = temp;
                flag = 0;
            }
        if(flag) break;
    }
    return;
}

int main()
{
    int n, arr[SZ];

    scanf("%d", &n);
    for (int i = 0; i<n; i++)
        scanf("%d", &arr[i]);

    /// Bubble Sort
    bubble_sort(arr,n);  ///array pass by refferance

    puts("Sorted Array:");
    for (int i = 0; i<n; i++)
        printf("%d%c", arr[i],",\n"[i==n-1]);

    return 0;
}
/**
5
2 -9 8 6 20
7
25 61 3 9 1 -2 16
*/
