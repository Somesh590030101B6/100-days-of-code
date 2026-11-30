#include <stdio.h>
void rec(int l,int r,int n,int z)
{
    for(int i=1;i<=z;i++)
    {
        l+=i;
    }
    for(int i=z;i<=n;i++)
    {
        r+=i;
    }
    if(l==r)
    {
        printf("%d",z);
        return;
    }
    if(l!=r && n==z)
    {
        printf("-1");
    }
    rec(0,0,n,z+1);
}
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    rec(0,0,n,0);
    return 0;
}