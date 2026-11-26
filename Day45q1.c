#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,100,stdin);
    int count=0;
    char ch;
    printf("enter element to check frequency of:");
    scanf("%c",&ch);
    for(int i=0;s[i]!='\n';i++)
    {
        char c=s[i];
        if(c==ch)
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}