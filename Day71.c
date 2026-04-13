#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int m, q, i, k;
    char op[10];
    int hash[1000];
    
    printf("Problem: Hash Table with Quadratic Probing\n");
    printf("Formula: h(k, i) = (h(k) + i*i) %% m\n\n");

    if (scanf("%d %d", &m, &q) != 2) return 0;

    for (i = 0; i < m; i++) hash[i] = -1;

    while (q--) {
        scanf("%s %d", op, &k);

        if (strcmp(op, "INSERT") == 0) {
            for (i = 0; i < m; i++) {
                int idx = (k % m + i * i) % m;
                if (hash[idx] == -1 || hash[idx] == k) {
                    hash[idx] = k;
                    break;
                }
            }
        } else if (strcmp(op, "SEARCH") == 0) {
            int f = 0;
            for (i = 0; i < m; i++) {
                int idx = (k % m + i * i) % m;
                if (hash[idx] == k) {
                    f = 1;
                    break;
                }
                if (hash[idx] == -1) break;
            }
            if (f) printf("FOUND\n");
            else printf("NOT FOUND\n");
        }
    }

    return 0;
}
