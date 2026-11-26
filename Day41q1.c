#include <stdio.h>
int main()
{
    char s[100];
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    int c=0;
    while(s[c]!='\0')
    {
        c++;
    }
    printf("%d\n",c-1);
    return 0;
}