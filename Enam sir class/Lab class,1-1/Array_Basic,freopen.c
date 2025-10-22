#include <stdio.h>
#define SZ 10

int main()
{
    freopen("input.txt","r+",stdin);
    freopen("output.txt","w+",stdout);
  int arr[SZ]={56,42,2,1,3,6,8,77,9}, i = 37;
    while(~scanf("%d", &arr[i++])) ;
    for (int i = 0; i<SZ; i++)
        printf("arr[%d] = %d\n", i, arr[i]);
    return 0;
}
