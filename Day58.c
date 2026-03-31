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

int pi = 0;

int find(int* in, int s, int e, int v) {
    for (int i = s; i <= e; i++) {
        if (in[i] == v) return i;
    }
    return -1;
}

struct node* bld(int* pre, int* in, int is, int ie) {
    if (is > ie) return NULL;

    struct node* root = cn(pre[pi++]);

    if (is == ie) return root;

    int idx = find(in, is, ie, root->d);

    root->l = bld(pre, in, is, idx - 1);
    root->r = bld(pre, in, idx + 1, ie);

    return root;
}

void post(struct node* root) {
    if (root == NULL) return;
    post(root->l);
    post(root->r);
    printf("%d ", root->d);
}

int main() {
    int n, i;
    int pre[1000], in_arr[1000];

    printf("Problem: Construct Tree from Preorder and Inorder\n\n");
    printf("Input:\n- N\n- Preorder traversal\n- Inorder traversal\n\n");
    printf("Output:\n- Postorder traversal\n\n");

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter preorder: ");
    for (i = 0; i < n; i++) scanf("%d", &pre[i]);
    printf("Enter inorder: ");
    for (i = 0; i < n; i++) scanf("%d", &in_arr[i]);

    struct node* root = bld(pre, in_arr, 0, n - 1);

    printf("Output:\n");
    post(root);
    printf("\n");

    return 0;
}
