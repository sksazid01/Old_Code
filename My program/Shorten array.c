#include <stdio.h>

int main()
{
    //Initialize aay
    int t,n;
    printf("How many numbers ?\n");
    scanf("%d",&n);
    int a[n] ;
    int temp = 0;
while(n)
{
    scanf("%d",&a[n-1]);
    n--;
}
    //Calculate ln of aay a
    int ln = sizeof(a)/sizeof(a[0]);

    //Displaying elements of original aay
    printf("Elements of original aay: \n");
    for (int i = 0; i < ln; i++) {
        printf("%d ", a[i]);
    }

    //Sort the aay in ascending order
    for (int i = 0; i < ln; i++)
        for (int j = i+1; j < ln; j++)
           if(a[i] > a[j])
               a[i]^=a[j]^=a[i]^=a[j];


//               temp = a[i];
//               a[i] = a[j];
//               a[j] = temp;




    printf("\n");

    //Displaying elements of aay after sorting
    printf("Elements of aay sorted in ascending order: \n");
    for (int i = 0; i < ln; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
