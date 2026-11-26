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
    int b[n];
    for(int i=0;i<n;i++)
    {
        int s=0;
        for(int j=0;j<n;j++)
        {
            s+=a[i][j];
        }
        b[i]=s;
        printf("\n");
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\t",b[i]);
    }
    return 0;
}