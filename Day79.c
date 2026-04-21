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

void swap(struct heap* a, struct heap* b) {
    struct heap t = *a;
    *a = *b;
    *b = t;
}

void hp_up(struct heap* h, int i) {
    while (i > 0 && h[i].d < h[(i - 1) / 2].d) {
        swap(&h[i], &h[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void hp_dn(struct heap* h, int n, int i) {
    int s = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && h[l].d < h[s].d) s = l;
    if (r < n && h[r].d < h[s].d) s = r;
    if (s != i) {
        swap(&h[i], &h[s]);
        hp_dn(h, n, s);
    }
}

int main() {
    int n, m, i, u, v, w, src;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    struct node** adj = (struct node**)calloc(n + 1, sizeof(struct node*));
    for (i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &w);
        struct node* nn1 = (struct node*)malloc(sizeof(struct node));
        nn1->v = v; nn1->w = w; nn1->n = adj[u]; adj[u] = nn1;
        struct node* nn2 = (struct node*)malloc(sizeof(struct node));
        nn2->v = u; nn2->w = w; nn2->n = adj[v]; adj[v] = nn2;
    }
    scanf("%d", &src);

    int* dist = (int*)malloc((n + 1) * sizeof(int));
    for (i = 1; i <= n; i++) dist[i] = INT_MAX;
    dist[src] = 0;

    struct heap* h = (struct heap*)malloc(10000 * sizeof(struct heap));
    int sz = 0;
    h[sz++] = (struct heap){src, 0};

    while (sz > 0) {
        struct heap curr = h[0];
        h[0] = h[--sz];
        hp_dn(h, sz, 0);

        if (curr.d > dist[curr.v]) continue;

        struct node* t = adj[curr.v];
        while (t) {
            if (dist[curr.v] + t->w < dist[t->v]) {
                dist[t->v] = dist[curr.v] + t->w;
                h[sz++] = (struct heap){t->v, dist[t->v]};
                hp_up(h, sz - 1);
            }
            t = t->n;
        }
    }

    for (i = 1; i <= n; i++) printf("%d ", dist[i]);
    printf("\n");

    return 0;
}
