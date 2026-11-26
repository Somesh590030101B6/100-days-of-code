#include <Stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    int c=0;
    for(int i=0;s[i]!='\0';i++)
    {
        c++;
    }
    for(int j=c-1;j>-1;j--)
    {
        printf("%c",s[j]);
    }
}