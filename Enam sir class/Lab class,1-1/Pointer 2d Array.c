#include<stdio.h>
#define SZ 3
int main()
{
    int n, m;
    int mat[SZ][SZ];
    scanf("%d %d", &n, &m);
    for (int i = 0; i<n; i++)
        for (int j = 0; j<m; j++)
            scanf("%d", *(mat+i)+j);   /// &mat[i][j] ----- Address

    for (int i = 0; i<n; i++)
        for (int j = 0; j<m; j++)
            mat[i][j]--;

    for (int i = 0; i<n; i++)
        for (int j = 0; j<m; j++)
            printf("%d%c", *(*(mat+i)+j), " \n"[j==m-1]);

    printf("mat = %d\nmat+2 = %d\n*(mat+2) = %d\n*(mat+2)+1 = %d\n*(*(mat+2)+1) = %d\n",
           mat, mat+2, *(mat+2), *(mat+2)+1, *(*(mat+2)+1));

    return 0;
}
/**
3 3
5 4 1
5 2 3
8 6 7
*/
