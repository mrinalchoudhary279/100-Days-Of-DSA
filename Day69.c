#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct node {
    int v, w;
    struct node* n;
};

struct heap {
    int v, d;
};

struct node* cn(int v, int w) {
    struct node* nn = (struct node*)malloc(sizeof(struct node));
    nn->v = v;
    nn->w = w;
    nn->n = NULL;
    return nn;
}

void swp(struct heap* a, struct heap* b) {
    struct heap t = *a;
    *a = *b;
    *b = t;
}

void hp_up(struct heap* h, int i) {
    while (i > 0 && h[i].d < h[(i - 1) / 2].d) {
        swp(&h[i], &h[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void hp_dn(struct heap* h, int n, int i) {
    int s = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && h[l].d < h[s].d) s = l;
    if (r < n && h[r].d < h[s].d) s = r;
    if (s != i) {
        swp(&h[i], &h[s]);
        hp_dn(h, n, s);
    }
}

void dijkstra(struct node** adj, int n, int s) {
    int dist[100];
    for (int i = 0; i < n; i++) dist[i] = INT_MAX;
    dist[s] = 0;

    struct heap h[1000];
    int sz = 0;
    h[sz++] = (struct heap){s, 0};

    while (sz > 0) {
        struct heap curr = h[0];
        h[0] = h[--sz];
        hp_dn(h, sz, 0);

        if (curr.d > dist[curr.v]) continue;

        struct node* temp = adj[curr.v];
        while (temp) {
            if (dist[curr.v] != INT_MAX && dist[curr.v] + temp->w < dist[temp->v]) {
                dist[temp->v] = dist[curr.v] + temp->w;
                h[sz++] = (struct heap){temp->v, dist[temp->v]};
                hp_up(h, sz - 1);
            }
            temp = temp->n;
        }
    }

    printf("Shortest distances from source %d:\n", s);
    for (int i = 0; i < n; i++) {
        if (dist[i] == INT_MAX) printf("%d: INF\n", i);
        else printf("%d: %d\n", i, dist[i]);
    }
}

int main() {
    int n, m, u, v, w, s;
    struct node* adj[100] = {NULL};

    printf("Problem: Dijkstra's Algorithm (Priority Queue)\n\n");
    printf("Enter N and M: ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);
        struct node* nn = cn(v, w);
        nn->n = adj[u];
        adj[u] = nn;
        struct node* rev = cn(u, w);
        rev->n = adj[v];
        adj[v] = rev;
    }

    printf("Enter source: ");
    scanf("%d", &s);
    dijkstra(adj, n, s);

    return 0;
}
