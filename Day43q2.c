#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    int c=0;
    for(int i=0;s[i]!='\n';i++)
    {
        c++;
    }
    for(int j=0;j<c/2;j++)
    {
        if(s[j]!=s[c-1-j])
        {
            printf("not palindrome");
            break;
        }
        if(j==(c/2)-1)
        {
            printf("palindrome");
        }
    }
    return 0;
}