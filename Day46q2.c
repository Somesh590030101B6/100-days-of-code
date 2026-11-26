#include <stdio.h>

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            for (int j = i + 1; s[j] != '\0' && s[j] != '\n'; j++) {
                if (s[i] == s[j]) {
                    printf("%c\n", s[i]);
                    return 0;
                }
            }
        }
    }

    return 0;
}
