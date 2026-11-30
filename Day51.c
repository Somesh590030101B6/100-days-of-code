#include <stdio.h>
int main()
{
    int n;
    printf("enter number of integer you want ot imput:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("enter element:");
        scanf("%d",&a[i]);
    }
    int num;
    printf("enter number:");
    scanf("%d",&num);
    int occ1;
    for(int i=0;i<n;i++)
    {
        if(num==a[i])
        {
            occ1=i;
            break;
        }
        if(i==n-1)
        {
            printf("-1,-1");
            return 1;
        }
    }
    int occ2=occ1;
    for(int i=0;i<n;i++)
    {
        if(num==a[i])
        {
            occ2=i;
        }
    }
    printf("%d\t %d\n",occ1,occ2);
    return 0;
}    