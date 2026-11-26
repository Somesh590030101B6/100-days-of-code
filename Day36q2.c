#include <stdio.h>
int main()
{
    int n;
    printf("enter size of matrix:");
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("enter element [%d][%d]",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    int s=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            s+=a[i][j];
        }
        printf("\n");
    }
    printf("sum of matrix is:%d",s);
    return 0;
}