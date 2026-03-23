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

struct node* sea(struct node* root, int k) {
    if (root == NULL || root->d == k) return root;
    if (k < root->d) return sea(root->l, k);
    return sea(root->r, k);
}

int main() {
    int n, i, v, k;
    struct node* root = NULL;

    printf("Problem: BST Search\n\n");
    printf("Input:\n- First line contains N (number of nodes)\n- Second line contains N space-separated integers for BST\n- Third line contains integer K to search\n\n");
    printf("Output:\n- Print 'Found' if K exists, else 'Not Found'\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &v);
            root = ins(root, v);
        }

        printf("Enter K to search: ");
        scanf("%d", &k);

        struct node* res = sea(root, k);
        printf("Output:\n");
        if (res != NULL) printf("Found\n");
        else printf("Not Found\n");
    }

    return 0;
}
