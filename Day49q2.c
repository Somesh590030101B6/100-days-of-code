#include <stdio.h>
int main() {
    char s[100];
    int last = 0;
    fgets(s, 100, stdin);
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ') last = i;
    }
    printf("%c.", s[0]);
    for (int i = 0; i < last; i++) {
        if (s[i] == ' ') {
            printf("%c.", s[i + 1]);
        }
    }
    printf(" %s", &s[last + 1]);
    return 0;
}
