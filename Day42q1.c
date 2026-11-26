#include <stdio.h>
int main()
{
    char s[100];
    int v=0,con=0;
    printf("enter string:");
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]!='\0';i++)
    {
        char ch=s[i];
        if(ch>='A' && ch<='Z')
        {
            ch+=32;
        }
        if(ch>='a' && ch<='z')
        {
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            {
                v++;
            }
            else
            {
                con++;
            }
        }
    }
    printf("vowels:%d\n",v);
    printf("consonants:%d",con);
    return 0;
}    