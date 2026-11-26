#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]!='\0';i++)
    {
        char c=s[i];
        if(c>='a' && c<='z'){
        c-=32;
        printf("%c",c);}
        else
        {
            printf("%c",c);
        }
    }
    return 0;
}