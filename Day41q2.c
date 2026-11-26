#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    int c=0;
    while(s[c]!='\0')
    {
        printf("%c\n",s[c]);
        c++;
    }
    return 0;
}