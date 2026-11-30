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
    int num=a[0];
    int mc=0;
    for(int i=0;i<n;i++)
    {
        int c=0;
        for(int j=0;j<n;j++)
        {
            if(a[i]==a[j])
            {
                c+=1;
            }
        }
        if(c>mc)
        {
            mc=c;
            num=a[i];
        }
    }
    if((float)n/2<mc)
    {
        printf("%d",num);
    }
    return 0;
}