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

void kahn(struct node** adj, int n, int* ind) {
    int q[100];
    int f = 0, r = 0;

    for (int i = 0; i < n; i++) {
        if (ind[i] == 0) q[r++] = i;
    }

    int count = 0;
    int res[100];

    while (f < r) {
        int u = q[f++];
        res[count++] = u;

        struct node* temp = adj[u];
        while (temp) {
            ind[temp->v]--;
            if (ind[temp->v] == 0) q[r++] = temp->v;
            temp = temp->n;
        }
    }

    if (count != n) {
        printf("Cycle detected\n");
    } else {
        for (int i = 0; i < n; i++) printf("%d ", res[i]);
        printf("\n");
    }
}

int main() {
    int n, m, i, u, v;
    struct node* adj[100] = {NULL};
    int ind[100] = {0};

    printf("Problem: Kahn's Algorithm (Topological Sort)\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- M pairs of (u, v)\n\n");
    printf("Output:\n- Topological Order\n\n");

    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        struct node* nn = cn(v);
        nn->n = adj[u];
        adj[u] = nn;
        ind[v]++;
    }

    printf("Output:\n");
    kahn(adj, n, ind);

    return 0;
}
