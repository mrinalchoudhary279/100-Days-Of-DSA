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

int ht(struct node* root) {
    if (root == NULL) {
        return 0;
    }
    int lh = ht(root->l);
    int rh = ht(root->r);
    
    if (lh > rh) {
        return lh + 1;
    } else {
        return rh + 1;
    }
}

int main() {
    int n, i;
    int arr[1000];
    struct node* q[1000];
    int f = 0, r = -1;

    printf("Problem Statement:\nFind the height (maximum depth) of a given binary tree.\n\n");
    printf("Input Format:\n- First line contains integer N\n- Second line contains level-order traversal (-1 represents NULL)\n\n");
    printf("Output Format:\n- Print the height of the tree\n\n");
    printf("Example:\nInput:\n7\n1 2 3 4 5 -1 -1\nOutput:\n3\n\n");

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

            printf("Output:\n%d\n", ht(root));
        } else {
            printf("Output:\n0\n");
        }
    }

    return 0;
}
