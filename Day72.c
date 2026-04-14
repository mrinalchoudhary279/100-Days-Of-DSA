#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int count[26] = {0};
    int found = 0;

    printf("Problem: Find the first repeated character\n\n");

    if (scanf("%s", s) != 1) return 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int idx = s[i] - 'a';
        if (count[idx] > 0) {
            printf("%c\n", s[i]);
            found = 1;
            break;
        }
        count[idx]++;
    }

    if (!found) {
        printf("-1\n");
    }

    return 0;
}
