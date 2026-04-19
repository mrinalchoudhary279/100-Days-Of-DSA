#include <stdio.h>
#include <stdlib.h>

struct node {
    int v;
    struct node* n;
};

void dfs(struct node** adj, int* vis, int u) {
    vis[u] = 1;
    struct node* t = adj[u];
    while (t) {
        if (!vis[t->v]) dfs(adj, vis, t->v);
        t = t->n;
    }
}

int main() {
    int n, m, i, u, v;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    struct node** adj = (struct node**)calloc(n + 1, sizeof(struct node*));
    int* vis = (int*)calloc(n + 1, sizeof(int));

    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn = (struct node*)malloc(sizeof(struct node));
        nn->v = v; nn->n = adj[u]; adj[u] = nn;
        nn = (struct node*)malloc(sizeof(struct node));
        nn->v = u; nn->n = adj[v]; adj[v] = nn;
    }

    if (n > 0) dfs(adj, vis, 1);

    for (i = 1; i <= n; i++) {
        if (!vis[i]) {
            printf("NOT CONNECTED\n");
            return 0;
        }
    }

    printf("CONNECTED\n");
    return 0;
}
