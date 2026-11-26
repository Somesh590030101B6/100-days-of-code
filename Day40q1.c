#include <stdio.h>
int main()
{
    int n;
    printf("enter size of matrix:");
    scanf("%d",&n);
    int a[n][n],s=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("enter element [%d][%d]",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            printf("%d",a[i][j]);
        }
    }
    return 0;
}    