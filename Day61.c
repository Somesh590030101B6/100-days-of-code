#include <stdio.h>
int main()
{
    int n;
    printf("enter size:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("enter number:");
        scanf("%d",&a[i]);
    }
    int k;
    printf("enter size of k:");
    scanf("%d",&k);
    for(int i=0;i<=n-k;i++)
    {
        for(int j=i;j<i+k;j++)
        {
            if(0>a[j])
            {
                printf("%d ",a[j]);
                break;
            }
            else if(j==i+k-1)
            {
                printf("0 ");
            }
        }
    }
    return 0;
}