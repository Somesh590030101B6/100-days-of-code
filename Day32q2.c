#include <stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int r;
    int sum=n;
    int  c=0;
    while(sum>0)
    {
        sum=sum/10;
        c+=1;
    }
    int a[c];
    int i=0;
    while(n>0)
    {
        r=n%10;
        n=n/10;
        a[i]=r;
        i+=1;
    }
    int maxc=0,maxd=0;
    for(int i=0;i<c;i++)
    {
        int count=0;
        for(int j=0;j<c;j++)
        {
            if(a[j]==a[i])
            {
                count++;
            }
        }
        if(count>maxc)
        {
            maxc=count;
            maxd=a[i];
        }
    }
    printf("digit %d occurs %d times",maxd,maxc);
    return 0;
}