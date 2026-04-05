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

void dfs(struct node** adj, int* vis, int s) {
    vis[s] = 1;
    printf("%d ", s);

    struct node* temp = adj[s];
    while (temp) {
        if (!vis[temp->v]) {
            dfs(adj, vis, temp->v);
        }
        temp = temp->n;
    }
}

int main() {
    int n, m, i, u, v, s;
    struct node* adj[100] = {NULL};
    int vis[100] = {0};

    printf("Problem: Depth First Search (DFS)\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- M pairs of (u, v)\n- Starting vertex S\n\n");
    printf("Output:\n- DFS Traversal Order\n\n");

    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    printf("Enter %d edges (u v):\n", m);
    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn = cn(v);
        nn->n = adj[u];
        adj[u] = nn;

        struct node* rev = cn(u);
        rev->n = adj[v];
        adj[v] = rev;
    }

    printf("Enter starting vertex S: ");
    scanf("%d", &s);

    printf("\nOutput (DFS Traversal):\n");
    if (s < n) {
        dfs(adj, vis, s);
    }
    printf("\n");

    return 0;
}
