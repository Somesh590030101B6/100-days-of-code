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
    int s,index;
    printf("enter number you want to input and index:");
    scanf("%d %d",&s,&index);
    for(int i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }
    a[index]=s;
    for (int i=0;i<n+1;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}    