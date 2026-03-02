#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, i, val, k;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL, *tail = NULL;

    printf("Problem: Rotate Linked List Right by k Places - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers\n- Third line: integer k\n");
    printf("Output:\n- Print the linked list elements after rotation, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\n2\nOutput:\n40 50 10 20 30\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        scanf("%d", &val);
        head = (struct Node*)malloc(sizeof(struct Node));
        head->data = val;
        head->next = NULL;
        temp = head;

        for (i = 1; i < n; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            temp->next = newNode;
            temp = temp->next;
        }
    }

    printf("Enter k: ");
    scanf("%d", &k);

    if (n > 0 && k > 0) {
        k = k % n;
        if (k > 0) {
            tail = head;
            while (tail->next != NULL) {
                tail = tail->next;
            }
            tail->next = head;

            temp = head;
            for (i = 0; i < n - k - 1; i++) {
                temp = temp->next;
            }

            head = temp->next;
            temp->next = NULL;
        }
    }

    printf("Output:\n");
    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    return 0;
}
