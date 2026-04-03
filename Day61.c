#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, m, i, j, u, v, t;
    int adj[100][100] = {0};

    printf("Problem: Graph Adjacency Matrix\n\n");
    printf("Input:\n- N (vertices), M (edges)\n- Type (0: Undirected, 1: Directed)\n- M pairs of (u, v)\n\n");
    printf("Output:\n- N x N Adjacency Matrix\n\n");

    printf("Enter N and M: ");
    scanf("%d %d", &n, &m);
    
    printf("Enter Type (0 for Undirected, 1 for Directed): ");
    scanf("%d", &t);

    printf("Enter %d edges (u v):\n", m);
    for (i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        if (u < n && v < n) {
            adj[u][v] = 1;
            if (t == 0) {
                adj[v][u] = 1;
            }
        }
    }

    printf("\nOutput (Adjacency Matrix):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    return 0;
}
