#include<iostream>
#include<vector>
#define sz 1000
using namespace std;

/// int arr[2][sz];

void merge(vector<int>&arr, int start, int end, int mid)
{
    vector<int>temp(arr.size()); /// end - start + 1
    int i, j;

    for (i = start; i<=end; i++)
        temp[i] = arr[i];

    int n = mid - start + 1, m = end - mid, k = start; /// m = end - mid
    i = j = 0;
    while(i<n && j<m)
    {
        if(temp[start + i] <= temp[mid+1 + j])
            arr[k++] = temp[start + i++];
        else
            arr[k++] = temp[mid+1 + j++];
    }
    while(i<n)
        arr[k++] = temp[start + i++];
    while(j<m)
        arr[k++] = temp[mid+1 + j++];
}

void mergesort(vector<int>&arr,int start, int end)
{
    if(start >= end) return;
    int mid = ((start+end)>>1);
    mergesort(arr,start,mid);
    mergesort(arr,mid+1,end);

    merge(arr,start,end,mid);
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    mergesort(arr,0,n-1);

    cout << "Sorted Array after implementing Merge Sort:\n";

    for (int i = 0; i < n; i++)
        cout << arr[i] << " \n"[i==n-1];

    return 0;
}
/**
15
45 78 645 -49 0 468 5 41 65 -7 54 21 78 -6 8
*/
