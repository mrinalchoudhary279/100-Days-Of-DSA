#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, m, i, val;
    struct Node *head1 = NULL, *temp1 = NULL;
    struct Node *head2 = NULL, *temp2 = NULL;
    struct Node *newNode = NULL;
    struct Node *mergedHead = NULL, *mergedTemp = NULL;

    printf("Problem: Merge Two Sorted Linked Lists - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers (first list)\n");
    printf("- Third line: integer m\n- Fourth line: m space-separated integers (second list)\n");
    printf("Output:\n- Print the merged linked list elements, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n4\n15 25 35 45\nOutput:\n10 15 20 25 30 35 40 45 50\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter first list elements: ");
        scanf("%d", &val);
        head1 = (struct Node*)malloc(sizeof(struct Node));
        head1->data = val;
        head1->next = NULL;
        temp1 = head1;

        for (i = 1; i < n; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp1->next = newNode;
            temp1 = temp1->next;
        }
    }

    printf("Enter m: ");
    scanf("%d", &m);

    if (m > 0) {
        printf("Enter second list elements: ");
        scanf("%d", &val);
        head2 = (struct Node*)malloc(sizeof(struct Node));
        head2->data = val;
        head2->next = NULL;
        temp2 = head2;

        for (i = 1; i < m; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp2->next = newNode;
            temp2 = temp2->next;
        }
    }

    if (head1 == NULL) {
        mergedHead = head2;
    } else if (head2 == NULL) {
        mergedHead = head1;
    } else {
        if (head1->data <= head2->data) {
            mergedHead = head1;
            head1 = head1->next;
        } else {
            mergedHead = head2;
            head2 = head2->next;
        }
        mergedTemp = mergedHead;

        while (head1 != NULL && head2 != NULL) {
            if (head1->data <= head2->data) {
                mergedTemp->next = head1;
                head1 = head1->next;
            } else {
                mergedTemp->next = head2;
                head2 = head2->next;
            }
            mergedTemp = mergedTemp->next;
        }

        if (head1 != NULL) {
            mergedTemp->next = head1;
        } else {
            mergedTemp->next = head2;
        }
    }

    printf("Output:\n");
    mergedTemp = mergedHead;
    while (mergedTemp != NULL) {
        printf("%d ", mergedTemp->data);
        mergedTemp = mergedTemp->next;
    }
    printf("\n");

    return 0;
}
