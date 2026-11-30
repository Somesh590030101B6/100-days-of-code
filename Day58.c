#include <stdio.h>
int main()
{
    int n;
    printf("enter size of array:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("enter number:");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
        int p=1;
        for(int j=0;j<i;j++)
        {
            p=p*a[j];
        }
        for(int j=i+1;j<n;j++)
        {
            p=p*a[j];
        }
        printf("%d, ",p);
    }
    return 0;
}