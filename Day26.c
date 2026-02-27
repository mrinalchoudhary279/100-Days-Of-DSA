#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

int main() {
    int n, i, val;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;

    printf("Problem: Doubly Linked List Insertion and Traversal - Implement using linked list with dynamic memory allocation.\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers\n");
    printf("Output:\n- Print the linked list elements in forward order, space-separated\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\nOutput:\n10 20 30 40 50\n\n");

    printf("Enter n: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("Enter elements: ");
        scanf("%d", &val);
        head = (struct Node*)malloc(sizeof(struct Node));
        head->data = val;
        head->next = NULL;
        head->prev = NULL;
        temp = head;

        for (i = 1; i < n; i++) {
            scanf("%d", &val);
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = val;
            newNode->next = NULL;
            newNode->prev = temp;
            temp->next = newNode;
            temp = temp->next;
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
