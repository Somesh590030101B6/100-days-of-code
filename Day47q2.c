#include <stdio.h>

int main() {
    char s[100];
    int c = 0, max = 0, pos = 0;

    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && s[i] != '\n') {
            c++;
        } else {
            if (c > max) {
                max = c;
                pos = i - c;
            }
            c = 0;
        }
    }

    for (int i = pos; i < pos + max; i++) {
        printf("%c", s[i]);
    }

    return 0;
}
