#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct node {
    int v, w;
    struct node* n;
};

int main() {
    int n, m, i, j, u, v, w;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    struct node** adj = (struct node**)calloc(n + 1, sizeof(struct node*));
    for (i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);
        struct node* nn1 = (struct node*)malloc(sizeof(struct node));
        nn1->v = v; nn1->w = w; nn1->n = adj[u]; adj[u] = nn1;
        struct node* nn2 = (struct node*)malloc(sizeof(struct node));
        nn2->v = u; nn2->w = w; nn2->n = adj[v]; adj[v] = nn2;
    }

    int* dist = (int*)malloc((n + 1) * sizeof(int));
    int* vis = (int*)calloc(n + 1, sizeof(int));
    for (i = 1; i <= n; i++) dist[i] = INT_MAX;

    dist[1] = 0;
    long long total_weight = 0;

    for (i = 0; i < n; i++) {
        int u_min = -1;
        for (j = 1; j <= n; j++) {
            if (!vis[j] && (u_min == -1 || dist[j] < dist[u_min])) {
                u_min = j;
            }
        }

        if (dist[u_min] == INT_MAX) break;

        vis[u_min] = 1;
        total_weight += dist[u_min];

        struct node* t = adj[u_min];
        while (t) {
            if (!vis[t->v] && t->w < dist[t->v]) {
                dist[t->v] = t->w;
            }
            t = t->n;
        }
    }

    printf("%lld\n", total_weight);

    return 0;
}
