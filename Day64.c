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

void bfs(struct node** adj, int n, int s) {
    int vis[100] = {0};
    int q[100];
    int f = 0, r = 0;

    vis[s] = 1;
    q[r++] = s;

    while (f < r) {
        int curr = q[f++];
        printf("%d ", curr);

        struct node* temp = adj[curr];
        while (temp) {
            if (!vis[temp->v]) {
                vis[temp->v] = 1;
                q[r++] = temp->v;
            }
            temp = temp->n;
        }
    }
}

int main() {
    int n, m, i, u, v, s;
    struct node* adj[100] = {NULL};

    printf("Problem: Breadth First Search (BFS)\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- M pairs of (u, v)\n- Starting vertex S\n\n");
    printf("Output:\n- BFS Traversal Order\n\n");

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

    printf("\nOutput (BFS Traversal):\n");
    if (s < n) {
        bfs(adj, n, s);
    }
    printf("\n");

    return 0;
}
