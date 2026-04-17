#include <stdio.h>
#include <stdlib.h>

struct node {
    int sum;
    int idx;
    struct node* n;
};

void insert(struct node** ht, int size, int sum, int idx) {
    int h = abs(sum) % size;
    struct node* nn = (struct node*)malloc(sizeof(struct node));
    nn->sum = sum;
    nn->idx = idx;
    nn->n = ht[h];
    ht[h] = nn;
}

int find(struct node** ht, int size, int sum) {
    int h = abs(sum) % size;
    struct node* temp = ht[h];
    while (temp) {
        if (temp->sum == sum) return temp->idx;
        temp = temp->n;
    }
    return -2;
}

int main() {
    int n, i;
    int arr[1000];
    
    printf("Problem: Longest Subarray with Sum 0\n\n");

    if (scanf("%d", &n) != 1) return 0;
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    struct node** ht = (struct node**)calloc(n, sizeof(struct node*));
    int ps = 0, ml = 0;

    for (i = 0; i < n; i++) {
        ps += arr[i];
        if (ps == 0) {
            ml = i + 1;
        } else {
            int prev = find(ht, n, ps);
            if (prev != -2) {
                if (i - prev > ml) ml = i - prev;
            } else {
                insert(ht, n, ps, i);
            }
        }
    }

    printf("%d\n", ml);

    for (i = 0; i < n; i++) {
        struct node* curr = ht[i];
        while (curr) {
            struct node* t = curr;
            curr = curr->n;
            free(t);
        }
    }
    free(ht);

    return 0;
}
