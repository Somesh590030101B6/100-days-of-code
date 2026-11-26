#include <stdio.h>

int main() {
    char s[100];
    int n = 0;

    scanf("%s", s);
    while (s[n] != '\0') n++;

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            for (int k = i; k <= j; k++) {
                printf("%c", s[k]);
            }
            if (i != n - 1 || j != n - 1) {
                printf(",");
            }
        }
    }

    printf("\n");
    return 0;
}
