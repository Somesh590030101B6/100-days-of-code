#include <stdio.h>
int main()
{
    int n;
    printf("enter size of matrix:");
    scanf("%d",&n);
    int a[n][n],s=1;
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
        for(int j=i+1;j<n;j++)
        {
            if(a[i][i]==a[j][j])
            {
                s=0;
                break;
            }
        }
    }
    if(s==1)
    {
        printf("distinct");
    }
    else
    {
        printf("not distinct");
    }
    return 0;
}    