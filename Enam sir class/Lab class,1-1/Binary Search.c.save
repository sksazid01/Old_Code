#include <stdio.h>
//#include "bubble_sort.h"

int binary_search(int arr[], int n, int val)
{
    int left = 0, right = n - 1, mid;

    while(left<=right)
    {
        mid = ((left+right)>>1); /// mid = (left + right)/2
        if(arr[mid] == val) return 1;
        if(arr[mid] < val) left = mid+1;
        if(arr[mid] > val) right = mid-1;
    }
    return 0;
}

int main()
{
//    int arr[20], n, q, x;
//
//    scanf("%d", &n);
//
//    for (int i = 0; i<n; i++)
//        scanf("%d", &arr[i]);
//
//    bubble_sort(arr,n);
//
//    scanf("%d", &q);
//
//    while(q--)
//    {
//        scanf("%d", &x);
//        int i;
//
//
//        if(binary_search(arr,n,x)) printf("%d is in the list\n", x);
//        else printf("%d is not in the list\n", x);
//    }
//
//
    return 0;
}
/**
5
2 -9 8 6 20
10
1
2
5
9
3
6
20
21
-9
54
*/
