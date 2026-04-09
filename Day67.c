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

void dfs(struct node** adj, int* vis, int* stk, int* top, int curr) {
    vis[curr] = 1;
    struct node* temp = adj[curr];
    while (temp) {
        if (!vis[temp->v]) {
            dfs(adj, vis, stk, top, temp->v);
        }
        temp = temp->n;
    }
    stk[(*top)++] = curr;
}

int main() {
    int n, m, i, u, v;
    struct node* adj[100] = {NULL};
    int vis[100] = {0};
    int stk[100];
    int top = 0;

    printf("Problem: Topological Sort (DFS)\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- M pairs of (u, v)\n\n");
    printf("Output:\n- Topological Ordering\n\n");

    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn = cn(v);
        nn->n = adj[u];
        adj[u] = nn;
    }

    for (i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(adj, vis, stk, &top, i);
        }
    }

    printf("Output (Topological Order):\n");
    while (top > 0) {
        printf("%d ", stk[--top]);
    }
    printf("\n");

    return 0;
}
