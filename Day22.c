#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    int n, i, val;
    int count = 0;
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;

    printf("Problem: Count Nodes in Linked List\n");
    printf("Input:\n- First line: integer n\n- Second line: n space-separated integers\n");
    printf("Output:\n- Print the result\n");
    printf("Example:\nInput:\n5\n10 20 30 40 50\nOutput:\n10 20 30 40 50\n\n");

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

    printf("Output:\n");
    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        count++;
        temp = temp->next;
    }
    printf("\nTotal Nodes: %d\n", count);

    return 0;
}
