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
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            if(a[i]>a[j])
            {
                int temp;
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    for (int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\n");
    int s;
    printf("enter number you want to input:");
    scanf("%d",&s);
    a[n]=s;
    for(int i=0;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            if(a[i]>a[j])
            {
                int temp;
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    for (int i=0;i<=n;i++)
    {
        printf("%d\t",a[i]);
    }
}