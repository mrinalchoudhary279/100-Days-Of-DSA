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

int main() {
    int n, i;
    int arr[1000];
    struct node* bq[1000];
    int f = 0, r = -1;

    printf("Problem: Zigzag (Spiral) Traversal\n\n");
    printf("Input:\n- N\n- Level-order traversal\n\n");
    printf("Output:\n- Zigzag order\n\n");

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    struct node* root = NULL;
    if (arr[0] != -1) {
        root = cn(arr[0]);
        bq[++r] = root;
        int j = 1;
        while (f <= r && j < n) {
            struct node* curr = bq[f++];
            if (j < n && arr[j] != -1) {
                curr->l = cn(arr[j]);
                bq[++r] = curr->l;
            }
            j++;
            if (j < n && arr[j] != -1) {
                curr->r = cn(arr[j]);
                bq[++r] = curr->r;
            }
            j++;
        }
    }

    struct node* s1[1000];
    struct node* s2[1000];
    int t1 = -1, t2 = -1;

    s1[++t1] = root;

    printf("Output:\n");
    while (t1 != -1 || t2 != -1) {
        while (t1 != -1) {
            struct node* curr = s1[t1--];
            printf("%d ", curr->d);
            if (curr->l) s2[++t2] = curr->l;
            if (curr->r) s2[++t2] = curr->r;
        }
        while (t2 != -1) {
            struct node* curr = s2[t2--];
            printf("%d ", curr->d);
            if (curr->r) s1[++t1] = curr->r;
            if (curr->l) s1[++t1] = curr->l;
        }
    }
    printf("\n");

    return 0;
}
