#include <stdio.h>
int main()
{
    int n;
    printf("enter size:");
    scanf("%d",&n);
    int a[n+1];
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
    int index,temp;
    int j=0;
    printf("enter index you want to remove from:");
    scanf("%d",&index);
    for(int i=n-1;i>index-1;i--)
    {
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
        j++;
    }
    for(int i=0;i<index;i++)
    {
        for(int j=i+1;j<index;j++)
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    for(int i=index;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    for (int i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}