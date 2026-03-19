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

void lo(struct node* root) {
    if (root == NULL) return;
    struct node* q[1000];
    int f = 0, r = -1;
    r++;
    q[r] = root;
    
    while (f <= r) {
        struct node* curr = q[f];
        f++;
        printf("%d ", curr->d);
        
        if (curr->l != NULL) {
            r++;
            q[r] = curr->l;
        }
        if (curr->r != NULL) {
            r++;
            q[r] = curr->r;
        }
    }
}

int main() {
    int n, i;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem: Level Order Traversal\n\n");
    printf("Implement the solution for this problem.\n\n");
    printf("Input:\n- First line contains integer N\n- Second line contains N space-separated integers (-1 for NULL)\n\n");
    printf("Output:\n- Print level order traversal\n\n");

    printf("Enter N: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        if (arr[0] != -1) {
            struct node* root = cn(arr[0]);
            r++;
            q[r] = root;
            i = 1;

            while (f <= r && i < n) {
                struct node* curr = q[f];
                f++;

                if (i < n && arr[i] != -1) {
                    curr->l = cn(arr[i]);
                    r++;
                    q[r] = curr->l;
                }
                i++;

                if (i < n && arr[i] != -1) {
                    curr->r = cn(arr[i]);
                    r++;
                    q[r] = curr->r;
                }
                i++;
            }

            printf("Output:\n");
            lo(root);
            printf("\n");
        } else {
            printf("Output:\n\n");
        }
    }

    return 0;
}
