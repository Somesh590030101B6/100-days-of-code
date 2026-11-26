#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], t;
    scanf("%s %s", s1, s2);

    if (strlen(s1) != strlen(s2)) {
        printf("Not anagrams\n");
        return 0;
    }

    int n = strlen(s1);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s1[i] > s1[j]) { t = s1[i]; s1[i] = s1[j]; s1[j] = t; }
            if (s2[i] > s2[j]) { t = s2[i]; s2[i] = s2[j]; s2[j] = t; }
        }
    }

    if (strcmp(s1, s2) == 0)
        printf("Anagrams\n");
    else
        printf("Not anagrams\n");

    return 0;
}
