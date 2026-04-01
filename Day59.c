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

int pi;

int find(int* in, int s, int e, int v) {
    for (int i = s; i <= e; i++) {
        if (in[i] == v) return i;
    }
    return -1;
}

struct node* bld(int* in, int* post, int is, int ie) {
    if (is > ie) return NULL;

    struct node* root = cn(post[pi--]);

    int idx = find(in, is, ie, root->d);

    root->r = bld(in, post, idx + 1, ie);
    root->l = bld(in, post, is, idx - 1);

    return root;
}

void pre(struct node* root) {
    if (root == NULL) return;
    printf("%d ", root->d);
    pre(root->l);
    pre(root->r);
}

int main() {
    int n, i;
    int in_arr[1000], post_arr[1000];

    printf("Problem: Construct Tree from Inorder and Postorder\n\n");
    printf("Input:\n- N\n- Inorder traversal\n- Postorder traversal\n\n");
    printf("Output:\n- Preorder traversal\n\n");

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter inorder: ");
    for (i = 0; i < n; i++) scanf("%d", &in_arr[i]);
    printf("Enter postorder: ");
    for (i = 0; i < n; i++) scanf("%d", &post_arr[i]);

    pi = n - 1;
    struct node* root = bld(in_arr, post_arr, 0, n - 1);

    printf("Output:\n");
    pre(root);
    printf("\n");

    return 0;
}
