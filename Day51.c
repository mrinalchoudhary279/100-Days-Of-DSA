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

struct node* ins(struct node* root, int v) {
    if (root == NULL) return cn(v);
    if (v < root->d) root->l = ins(root->l, v);
    else if (v > root->d) root->r = ins(root->r, v);
    return root;
}

struct node* lca(struct node* root, int p, int q) {
    if (root == NULL) return NULL;
    
    if (p < root->d && q < root->d) {
        return lca(root->l, p, q);
    }
    
    if (p > root->d && q > root->d) {
        return lca(root->r, p, q);
    }
    
    return root;
}

int main() {
    int n, i, v, p, q_val;
    struct node* root = NULL;

    printf("Problem: Lowest Common Ancestor in BST\n\n");
    printf("Input:\n- First line contains N\n- Second line contains N integers for BST\n- Third line contains two values P and Q\n\n");
    printf("Output:\n- Print the LCA value\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &v);
            root = ins(root, v);
        }

        printf("Enter P and Q: ");
        scanf("%d %d", &p, &q_val);

        struct node* res = lca(root, p, q_val);
        printf("Output:\n");
        if (res != NULL) printf("%d\n", res->d);
    }

    return 0;
}
