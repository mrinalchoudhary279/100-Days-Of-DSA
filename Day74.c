#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct candidate {
    char name[50];
    int count;
};

int main() {
    int n, i, j, unique_count = 0;
    struct candidate list[1000];

    printf("Problem: Election Winner (Maximum Votes)\n\n");

    if (scanf("%d", &n) != 1) return 0;

    for (i = 0; i < n; i++) {
        char temp[50];
        scanf("%s", temp);
        int found = 0;
        for (j = 0; j < unique_count; j++) {
            if (strcmp(list[j].name, temp) == 0) {
                list[j].count++;
                found = 1;
                break;
            }
        }
        if (!found) {
            strcpy(list[unique_count].name, temp);
            list[unique_count].count = 1;
            unique_count++;
        }
    }

    char win_name[50];
    int max_votes = -1;

    for (i = 0; i < unique_count; i++) {
        if (list[i].count > max_votes) {
            max_votes = list[i].count;
            strcpy(win_name, list[i].name);
        } else if (list[i].count == max_votes) {
            if (strcmp(list[i].name, win_name) < 0) {
                strcpy(win_name, list[i].name);
            }
        }
    }

    printf("%s %d\n", win_name, max_votes);

    return 0;
}
