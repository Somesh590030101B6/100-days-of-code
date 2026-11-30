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
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(a[i]<a[j])
            {
                printf("%d, ",a[j]);
                break;
            }
            if(j==n-1)
            {
                printf("-1, ");
                break;
            }
        }
    }    
    printf("-1");
    return 0;
}