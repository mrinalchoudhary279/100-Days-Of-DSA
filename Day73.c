#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int count[26] = {0};
    char res = '$';

    printf("Problem: Find the first non-repeating character\n\n");

    if (scanf("%s", s) != 1) return 0;

    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if (count[s[i] - 'a'] == 1) {
            res = s[i];
            break;
        }
    }

    printf("%c\n", res);

    return 0;
}
