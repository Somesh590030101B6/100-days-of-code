#include <stdio.h>

int main() {
    char s[100];
    int start = 0;
    fgets(s, sizeof(s), stdin);
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ' || s[i] == '\n') {
            for (int j = i - 1; j >= start; j--) {
                printf("%c", s[j]);
            }
            if (s[i] == ' ') {
                printf(" ");
            }
            start = i + 1;
        }
    }
    printf("\n");
    return 0;
}
