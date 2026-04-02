#include <stdio.h>
#include <stdlib.h>

struct node {
    int d;
    struct node* l;
    struct node* r;
};

struct node* cn(int v) {
    struct node* nn = (struct node*)malloc(sizeof(struct node));
    nn->d = v;
    nn->l = NULL;
    nn->r = NULL;
    return nn;
}

int is_heap(struct node* root) {
    if (root == NULL) return 1;

    struct node* q[1000];
    int f = 0, r = 0;
    int null_seen = 0;
    q[r++] = root;

    while (f < r) {
        struct node* curr = q[f++];

        if (curr == NULL) {
            null_seen = 1;
        } else {
            if (null_seen) return 0;

            if (curr->l) {
                if (curr->l->d < curr->d) return 0;
                q[r++] = curr->l;
            } else {
                q[r++] = NULL;
            }

            if (curr->r) {
                if (curr->r->d < curr->d) return 0;
                q[r++] = curr->r;
            } else {
                q[r++] = NULL;
            }
        }
    }
    return 1;
}

int main() {
    int n, i;
    int arr[1000];
    struct node* bq[1000];
    int f = 0, r = -1;

    printf("Problem: Check Min-Heap Property\n\n");
    printf("Input:\n- N\n- Level-order traversal\n\n");
    printf("Output:\n- YES or NO\n\n");

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    struct node* root = NULL;
    if (arr[0] != -1) {
        root = cn(arr[0]);
        bq[++r] = root;
        int j = 1;
        while (f <= r && j < n) {
            struct node* curr = bq[f++];
            if (j < n && arr[j] != -1) {
                curr->l = cn(arr[j]);
                bq[++r] = curr->l;
            }
            j++;
            if (j < n && arr[j] != -1) {
                curr->r = cn(arr[j]);
                bq[++r] = curr->r;
            }
            j++;
        }
    }

    printf("Output:\n");
    if (is_heap(root)) printf("YES\n");
    else printf("NO\n");

    return 0;
}
