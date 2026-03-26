#include <stdio.h>
#include <stdlib.h>

struct node {
    int d;
    struct node* l;
    struct node* r;
};

struct qn {
    struct node* n;
    int hd;
};

struct list {
    int val;
    struct list* next;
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

    printf("Problem: Vertical Order Traversal\n\n");
    printf("Input:\n- First line contains N\n- Second line contains level-order traversal\n\n");
    printf("Output:\n- Print nodes column by column\n\n");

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

    struct list* map[2000] = {NULL};
    struct list* tail[2000] = {NULL};
    struct qn q[1000];
    int qf = 0, qr = -1;
    int min = 1000, max = 1000;

    qr++;
    q[qr].n = root;
    q[qr].hd = 1000;

    while (qf <= qr) {
        struct qn curr = q[qf++];
        int h = curr.hd;
        if (h < min) min = h;
        if (h > max) max = h;

        struct list* nl = (struct list*)malloc(sizeof(struct list));
        nl->val = curr.n->d;
        nl->next = NULL;

        if (map[h] == NULL) {
            map[h] = nl;
            tail[h] = nl;
        } else {
            tail[h]->next = nl;
            tail[h] = nl;
        }

        if (curr.n->l) {
            qr++;
            q[qr].n = curr.n->l;
            q[qr].hd = h - 1;
        }
        if (curr.n->r) {
            qr++;
            q[qr].n = curr.n->r;
            q[qr].hd = h + 1;
        }
    }

    printf("Output:\n");
    for (i = min; i <= max; i++) {
        struct list* temp = map[i];
        while (temp) {
            printf("%d ", temp->val);
            temp = temp->next;
        }
        printf("\n");
    }

    return 0;
}
