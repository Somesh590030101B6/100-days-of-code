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
    int ms=0;
    for(int i=0;i<=n-k;i++)
    {
        int s=0;
        for(int j=i;j<i+k;j++)
        {
            s+=a[j];
        }
        if(ms<s)
        {
            ms=s;
        }
    }
    printf("%d",ms);
    return 0;
}