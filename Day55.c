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

int main() {
    int n, i;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem: Right View of Binary Tree\n\n");
    printf("Input:\n- N\n- Level-order traversal\n\n");
    printf("Output:\n- Right view nodes\n\n");

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    struct node* root = NULL;
    if (arr[0] != -1) {
        root = cn(arr[0]);
        q[++r] = root;
        int j = 1;
        while (f <= r && j < n) {
            struct node* curr = q[f++];
            if (j < n && arr[j] != -1) {
                curr->l = cn(arr[j]);
                q[++r] = curr->l;
            }
            j++;
            if (j < n && arr[j] != -1) {
                curr->r = cn(arr[j]);
                q[++r] = curr->r;
            }
            j++;
        }
    }

    if (root == NULL) return 0;

    struct node* lv_q[1000];
    int qf = 0, qr = 0;
    lv_q[qr++] = root;

    printf("Output:\n");
    while (qf < qr) {
        int sz = qr - qf;
        for (i = 0; i < sz; i++) {
            struct node* curr = lv_q[qf++];
            if (i == sz - 1) {
                printf("%d ", curr->d);
            }
            if (curr->l) lv_q[qr++] = curr->l;
            if (curr->r) lv_q[qr++] = curr->r;
        }
    }
    printf("\n");

    return 0;
}
