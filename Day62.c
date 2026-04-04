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

int main() {
    int n, m, i, u, v, t;
    struct node* adj[100] = {NULL};

    printf("Problem: Graph Adjacency List\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- Type (0: Undirected, 1: Directed)\n- M pairs of (u, v)\n\n");
    printf("Output:\n- Adjacency Lists\n\n");

    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    printf("Enter Type (0 for Undirected, 1 for Directed): ");
    scanf("%d", &t);

    printf("Enter %d edges (u v):\n", m);
    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        if (u < n && v < n) {
            struct node* nn = cn(v);
            nn->n = adj[u];
            adj[u] = nn;

            if (t == 0) {
                struct node* rev = cn(u);
                rev->n = adj[v];
                adj[v] = rev;
            }
        }
    }

    printf("\nOutput (Adjacency Lists):\n");
    for (i = 0; i < n; i++) {
        printf("Vertex %d: ", i);
        struct node* temp = adj[i];
        while (temp) {
            printf("%d -> ", temp->v);
            temp = temp->n;
        }
        printf("NULL\n");
    }

    return 0;
}
