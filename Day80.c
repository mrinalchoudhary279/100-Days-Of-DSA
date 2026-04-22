#include <stdio.h>
#include <stdlib.h>

#define INF 1000000000

/*
Problem: Floyd-Warshall Algorithm
Given a weighted graph with n vertices, implement the Floyd-Warshall algorithm to 
compute the shortest distances between every pair of vertices. The graph may contain 
positive or negative edge weights, but it does not contain any negative weight cycles.
*/

int main() {
    int n, i, j, k;
    
    printf("Problem: Floyd-Warshall All-Pairs Shortest Path\n\n");
    
    if (scanf("%d", &n) != 1) return 0;

    int** dist = (int**)malloc(n * sizeof(int*));
    for (i = 0; i < n; i++) dist[i] = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            int val;
            scanf("%d", &val);
            if (val == -1) dist[i][j] = INF;
            else dist[i][j] = val;
        }
    }

    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF) {
                    if (dist[i][k] + dist[k][j] < dist[i][j]) {
                        dist[i][j] = dist[i][k] + dist[k][j];
                    }
                }
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (dist[i][j] == INF) printf("-1 ");
            else printf("%d ", dist[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < n; i++) free(dist[i]);
    free(dist);

    return 0;
}
