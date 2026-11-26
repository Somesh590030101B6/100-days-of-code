#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], t;
    scanf("%s %s", s1, s2);
    int n = strlen(s1);
    if (n != strlen(s2)) {
        printf("Not rotation\n");
        return 0;
    }
    for (int i = 0; i < n; i++) {
        if (strcmp(s1, s2) == 0) {
            printf("Rotation\n");
            return 0;
        }
        t = s1[0];
        for (int j = 0; j < n - 1; j++) {
            s1[j] = s1[j + 1];
        }
        s1[n - 1] = t;
    }
    printf("Not rotation\n");
    return 0;
}
