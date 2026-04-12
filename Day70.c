#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct edge {
    int u, v, w;
};

void bellman_ford(int n, int m, struct edge* edges, int s) {
    int dist[100];
    for (int i = 0; i < n; i++) dist[i] = INT_MAX;
    dist[s] = 0;

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].w;
            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    int cycle = 0;
    for (int j = 0; j < m; j++) {
        int u = edges[j].u;
        int v = edges[j].v;
        int w = edges[j].w;
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            cycle = 1;
            break;
        }
    }

    if (cycle) {
        printf("NEGATIVE CYCLE\n");
    } else {
        printf("Shortest distances from source %d:\n", s);
        for (int i = 0; i < n; i++) {
            if (dist[i] == INT_MAX) printf("%d: INF\n", i);
            else printf("%d: %d\n", i, dist[i]);
        }
    }
}

int main() {
    int n, m, s;
    struct edge edges[1000];

    printf("Problem: Bellman-Ford (Shortest Path & Negative Cycle)\n\n");
    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    printf("Enter %d edges (u v w):\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    printf("Enter source: ");
    scanf("%d", &s);

    printf("\nOutput:\n");
    bellman_ford(n, m, edges, s);

    return 0;
}
