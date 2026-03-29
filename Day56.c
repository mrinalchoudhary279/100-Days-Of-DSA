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

int mir(struct node* t1, struct node* t2) {
    if (t1 == NULL && t2 == NULL) return 1;
    if (t1 == NULL || t2 == NULL) return 0;
    return (t1->d == t2->d) && mir(t1->l, t2->r) && mir(t1->r, t2->l);
}

int sym(struct node* root) {
    if (root == NULL) return 1;
    return mir(root->l, root->r);
}

int main() {
    int n, i;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem: Symmetric Binary Tree\n\n");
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

    printf("Output:\n");
    if (sym(root)) printf("YES\n");
    else printf("NO\n");

    return 0;
}
