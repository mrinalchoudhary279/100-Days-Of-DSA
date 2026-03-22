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
    if (root == NULL) {
        return cn(v);
    }
    if (v < root->d) {
        root->l = ins(root->l, v);
    } else if (v > root->d) {
        root->r = ins(root->r, v);
    }
    return root;
}

void in(struct node* root) {
    if (root == NULL) return;
    in(root->l);
    printf("%d ", root->d);
    in(root->r);
}

int main() {
    int n, i, v;
    struct node* root = NULL;

    printf("Problem: BST Insert\n\n");
    printf("Implement the solution for this problem.\n\n");
    printf("Input:\n- First line contains integer N (number of elements)\n- Second line contains N space-separated integers to insert\n\n");
    printf("Output:\n- Print the inorder traversal of the BST\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &v);
            root = ins(root, v);
        }

        printf("Output:\n");
        in(root);
        printf("\n");
    }

    return 0;
}
