#include <limits.h>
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
    int ms=INT_MIN;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=n;j++)
        {
            int s=a[i];
            for(int z=i+1;z<j;z++)
            {
                s+=a[z];
            }
            if(s>ms)
            {
                ms=s;
            }
        }
    }
    printf("%d",ms);
    return 0;
}