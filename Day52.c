#include <stdio.h>
int main()
{
    int n;
    printf("enter number of inputs you want to enter:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("enter number:");
        scanf("%d",&a[i]);
    }
    int x;
    printf("enter x:");
    scanf("%d",&x);
    int l=a[0];
    for(int j=0;j<n;j++)
    {
        if(l<a[j])
        {
            l=a[j];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(x==a[i])
        {
            printf("%d",i);
            return 0;
        }
        else if(a[i]>x && a[i]<l)
        {
            l=a[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(l==a[i] && l>x)
        {
            printf("%d",i);
        }
    }
    if(l<x)
    {
        printf("-1");
    }
    return 0;
}