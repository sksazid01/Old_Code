#include<stdio.h>

void bubble_sort (int arr[],int n)   ///   [] ata na dile run hbei na
    {
         for(int i=0; i<n-1 ;i++)
         {
             for(int j=0;j<n-1-i ; j++)
           {
               int flag=1;
                 if(arr[j]>arr[j+1])
               {
                    arr[j]^=arr[j+1]^=arr[j]^=arr[j+1];
                    flag=0;
               }
               if(flag)  break;
           }
         }
    }



int main()
{
    int n;
    puts("How many digit here?");
    scanf("%d",&n);

    puts("");

    int arr[n+1];
    for(int i=0; i<n; i++)
        scanf("%d",&arr[i]);
    puts("");
    bubble_sort(arr,n);

    puts("Sorted Array");

    for(int i=0; i<n; i++)
//        printf("%d\n",arr[i]);
        printf("%d%c",arr[i],",\n"[i==n-1]);
}
