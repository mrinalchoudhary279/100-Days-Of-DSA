#include <stdio.h>
#include <stdlib.h>

struct node {
    int v;
    struct node* n;
};

struct node* cn(int v) {
    struct node* nn = (struct node*)malloc(sizeof(struct node));
    nn->v = v;
    nn->n = NULL;
    return nn;
}

void dfs(struct node** adj, int* vis, int u) {
    vis[u] = 1;
    struct node* temp = adj[u];
    while (temp) {
        if (!vis[temp->v]) {
            dfs(adj, vis, temp->v);
        }
        temp = temp->n;
    }
}

int main() {
    int n, m, i, u, v;
    struct node* adj[1001] = {NULL};
    int vis[1001] = {0};
    int count = 0;

    printf("Problem: Count Connected Components\n\n");

    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn1 = cn(v);
        nn1->n = adj[u];
        adj[u] = nn1;
        struct node* nn2 = cn(u);
        nn2->n = adj[v];
        adj[v] = nn2;
    }

    for (i = 1; i <= n; i++) {
        if (!vis[i]) {
            count++;
            dfs(adj, vis, i);
        }
    }

    printf("%d\n", count);

    return 0;
}
