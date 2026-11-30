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
    printf("-1, ");
    for(int i=1;i<n;i++)
    {
        for(int j=i;j>-1;j--)
        {
            if(a[i]<a[j])
            {
                printf("%d, ",a[j]);
                break;
            }
            if(j==i-1)
            {
                printf("-1, ");
                break;
            }
        }
    }    
    return 0;
}