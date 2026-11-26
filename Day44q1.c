#include <stdio.h>
int main() {
    char s[100];
    int sp = 0, d = 0, sc = 0;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        char c = s[i];
        if (c == ' ')
            sp++;
        else if (c >= '0' && c <= '9')
            d++;
        else if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')))
            sc++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", sp, d, sc);
    return 0;
}
