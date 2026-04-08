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

int dfs(struct node** adj, int* vis, int* rec, int curr) {
    vis[curr] = 1;
    rec[curr] = 1;

    struct node* temp = adj[curr];
    while (temp) {
        if (!vis[temp->v]) {
            if (dfs(adj, vis, rec, temp->v)) return 1;
        } else if (rec[temp->v]) {
            return 1;
        }
        temp = temp->n;
    }

    rec[curr] = 0;
    return 0;
}

int main() {
    int n, m, i, u, v;
    struct node* adj[100] = {NULL};
    int vis[100] = {0};
    int rec[100] = {0};

    printf("Problem: Directed Cycle Detection (DFS)\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- M pairs of (u, v)\n\n");
    printf("Output:\n- YES if cycle exists\n\n");

    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn = cn(v);
        nn->n = adj[u];
        adj[u] = nn;
    }

    int cyc = 0;
    for (i = 0; i < n; i++) {
        if (!vis[i]) {
            if (dfs(adj, vis, rec, i)) {
                cyc = 1;
                break;
            }
        }
    }

    printf("Output:\n");
    if (cyc) printf("YES\n");
    else printf("NO\n");

    return 0;
}
