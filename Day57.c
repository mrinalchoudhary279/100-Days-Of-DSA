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

void mir(struct node* root) {
    if (root == NULL) return;
    
    mir(root->l);
    mir(root->r);
    
    struct node* t = root->l;
    root->l = root->r;
    root->r = t;
}

void in(struct node* root) {
    if (root == NULL) return;
    in(root->l);
    printf("%d ", root->d);
    in(root->r);
}

int main() {
    int n, i;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem: Mirror a Binary Tree\n\n");
    printf("Input:\n- N\n- Level-order traversal\n\n");
    printf("Output:\n- Inorder traversal of mirrored tree\n\n");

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

    mir(root);

    printf("Output:\n");
    in(root);
    printf("\n");

    return 0;
}
