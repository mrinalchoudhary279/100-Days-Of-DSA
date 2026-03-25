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

struct node* lca(struct node* root, int p, int q) {
    if (root == NULL || root->d == p || root->d == q) {
        return root;
    }

    struct node* left = lca(root->l, p, q);
    struct node* right = lca(root->r, p, q);

    if (left != NULL && right != NULL) {
        return root;
    }

    if (left != NULL) return left;
    return right;
}

int main() {
    int n, i, p, q_val;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem: Lowest Common Ancestor in Binary Tree\n\n");
    printf("Input:\n- First line contains N\n- Second line contains level-order traversal\n- Third line contains two node values\n\n");
    printf("Output:\n- Print the LCA value\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        struct node* root = NULL;
        if (arr[0] != -1) {
            root = cn(arr[0]);
            r++;
            q[r] = root;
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

        printf("Enter P and Q: ");
        scanf("%d %d", &p, &q_val);

        struct node* res = lca(root, p, q_val);
        printf("Output:\n");
        if (res != NULL) printf("%d\n", res->d);
    }

    return 0;
}
