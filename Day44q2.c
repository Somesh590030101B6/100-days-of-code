#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,100,stdin);
    for(int i=0;s[i]!='\n';i++)
    {
        char c=s[i];
        if(c==' ')
        {
            printf("-");
        }
        else
        {
            printf("%c",s[i]);
        }
    }
    return 0;
}