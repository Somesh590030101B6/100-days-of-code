#include <stdio.h>
void rec(int l,int r,int a[],int n,int z)
{
    for(int i=0;i<z;i++)
    {
        l+=a[i];
    }
    for(int j=z+1;j<n;j++)
    {
        r+=a[j];
    }
    if(n==z)
    {
        printf("-1");
    }
    if(l==r)
    {
        printf("%d",z);
    }
    else
    {
        rec(0,0,a,n,z+1);
    }
}
int main()
{
    int n;
    printf("enter number of input you will input");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("enter number:");
        scanf("%d",&a[i]);
    }
    rec(0,0,a,n,0);
    return 0;
}